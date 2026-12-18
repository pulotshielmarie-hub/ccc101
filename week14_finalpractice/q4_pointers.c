//* PULOT, SHIEL MARIE B. *//
//* SECTION: B182 *//
//* COURSE: CC101 *//

#include "stdio.h"

/* Trade the values of two numbers */
void swap(int *k, int *y) {
    int temp;
    temp = *k;
    *k = *y;
    *y = temp;
}

int main() {
    int f, l;

    /* Ask the user for two numbers */
    printf("Enter two numbers (f l): ");
    scanf("%d %d", &f, &l);

    /* Show the numbers before swapping */
    printf("Before: f=%d l=%d\n", f, l);

    /* Swap the two numbers */
    swap(&f, &l);

    printf("After:  f=%d l=%d\n", f, l);

    /* Print the memory location of f */
    printf("Address of x: %p\n", (void *)&f);

    return 0;
}
