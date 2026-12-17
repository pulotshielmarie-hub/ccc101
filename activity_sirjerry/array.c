#include "stdio.h" 

int maximum(int Shiel[]) {
    int max = Shiel[0];

    for (int i=0; i < 10; i++) {
        if (Shiel[i] > max)
            max = Shiel[i];
    }
    return max;
}

int minimum(int Pulot[]) {
    int min = Pulot[0];

    for (int i=0; i < 10; i++) {
        if (Pulot[i] < min)
            min = Pulot[i];
    }
    return min;
}

void main() {
    
    int x [10] = {1,2,3,4,5,6,7,8,9,10};

    printf("Maximum number is: %i\n", maximum(x));
    printf("Minimum number is: %i\n", minimum(x));
    
}