#include "stdio.h"

void main () {

    int Shiel, Pulot;
    printf("Enter your integer: ");
    scanf("%i", &Shiel);

    Pulot = Shiel; 

if (Pulot % 2== 0) printf("%i is even", Shiel);
else printf("%i is odd", Shiel);
}