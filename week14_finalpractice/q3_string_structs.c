//* PULOT, SHIEL MARIE B. *//
//* SECTION: B182 *//
//* COURSE: CCC101 *//

#include "stdio.h"
#include "string.h"

/* Blueprint for each person's name and score */
struct Pulot {
    char name[30];
    int score;
};

int main() {
    /* List of 4 people and their scores */
    struct Pulot list[4] = {
        {"Shanelle Dayangco", 99},
        {"Bless Bonto", 101},
        {"Ele Tocaya", 98},
        {"Shiel Baguiso", 100}

    };

    int i;
    int highest = 0;
    char searchName[30];

    /* Print everyone and their scores */
    for (i = 0; i < 4; i++) {
        printf("%d. %s (%lu letters) - %d\n",
               i + 1, list[i].name,
               (unsigned long)strlen(list[i].name),
               list[i].score);
    }

    /* Find who has the highest score */
    for (i = 1; i < 4; i++) {
        if (list[i].score > list[highest].score) {
            highest = i;
        }
    }

    printf("Top scorer: %s with %d\n",
           list[highest].name,
           list[highest].score);

    /* Ask for a name to search */
    printf("Enter the name you want to search: ");
    fgets(searchName, sizeof(searchName), stdin);

    searchName[strcspn(searchName, "\n")] = '\0';

    int found = 0;

    /* Look for a matching name in the list */
    for (i = 0; i < 4; i++) {
        if (strcmp(searchName, list[i].name) == 0) {
            printf("%s is on the list, score %d\n",
                   list[i].name, list[i].score);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("%s not found\n", searchName);
    }

    return 0;
}
