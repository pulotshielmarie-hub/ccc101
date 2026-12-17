#include "stdio.h"

void main () {

    int Shiel, Pulot;
    printf("Enter your integer: ");
    scanf("%i", &Shiel);

    Pulot = Shiel; 

    while (Pulot > 0) {
        Pulot -=2;
    }

if (Pulot == 0) printf("%i is even", Shiel);
else printf("%i is odd", Shiel);
}