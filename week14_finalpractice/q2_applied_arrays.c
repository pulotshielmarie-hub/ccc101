//* PULOT, SHIEL MARIE B. *//
//* SECTION: B182 *//
//* COURSE: CCC101 *//

#include "stdio.h"

/* Find a number in the list one by one */
int linearSearch(const int a[], int n, int pulot) {
    for (int i = 0; i < n; i++) {
        if (a[i] == pulot) {
            return i;
        }
    }

    return -1;
}

/* Sort the list from smallest to biggest */
void bubbleSort(int a[], int n) {
    int temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int main() {
    /* Starting list of 6 numbers */
    int data[6] = {42, 15, 8, 23, 4, 16};
    int pulot;
    int keira;

    printf("Original: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    /* Ask for the number to find */
    printf("\nEnter a number: ");
    scanf("%d", &pulot);

    keira = linearSearch(data, 6, pulot);

    /* Show where the number was found */
    if (keira != -1) {
        printf("Found %d at index %d\n", pulot, keira);
    } else {
        printf("%d not found\n", pulot);
    }

    bubbleSort(data, 6);

    /* Print the sorted list */
    printf("Sorted: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", data[i]);
    }

    return 0;
}
