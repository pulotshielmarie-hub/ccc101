//* PULOT, SHIEL MARIE B. *//
//* SECTION: B182 *//
//* COURSE: CCC101 *//

#include "stdio.h"

#define SIZE 6

int main() {
    int Pulot [SIZE];
    int sum = 0;
    int highest, lowest;
    int highIndex = 0, lowIndex = 0;
    int count = 0;
    double average;
    
    /* Tell the user to type in 6 numbers */
    printf("Enter 6 scores: ");

    /* Save each number and add them all up */
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &Pulot[i]);
        sum += Pulot[i];
    }

    /* Divide the total by 6 to get the average */
    average = (double)sum / SIZE;

    /* Assume the first number is both the highest and lowest for now */
    highest = Pulot[0];
    lowest = Pulot[0];

    /* Check the rest of the numbers to find the true highest, lowest, and where they sit */
    for (int i = 1; i < SIZE; i++) {
        if (Pulot[i] > highest) {
            highest = Pulot[i];
            highIndex = i;
        }

        if (Pulot[i] < lowest) {
            lowest = Pulot[i];
            lowIndex = i;
        }
    }

    for (int i = 0; i < SIZE; i++) {
        if (Pulot[i] > average) {
            count++;
        }
    }

     /* Show the final results on the screen */
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", count);

    return 0;
}
