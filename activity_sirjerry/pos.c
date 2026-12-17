#include "stdio.h"

void main () {
    int Shiel;
    float Pulot;

printf("(Enter two numbers(int float):");
scanf("%i %f", &Shiel, &Pulot);


if (Shiel > 0) {
    printf("Your %i is positive\n", Shiel);
} else if (Shiel < 0 ) {
    printf("Your %i is negative\n", Shiel);
} else {
    printf("Your %i is neutral\n", Shiel);
}

    
if (Pulot > 0) {
    printf("Your %.2f is positive\n", Pulot);
} else if (Pulot < 0 ) {
    printf("Your %.2f is negative\n", Pulot);
} else {
    printf("Your %.2f is neutral\n", Pulot);
}
    
}