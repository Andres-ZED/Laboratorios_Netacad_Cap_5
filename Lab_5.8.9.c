#include <stdio.h>

float getMaxOfThree(float a, float b, float c); 

int main() {
    float x = 10.0;
    float max;

    printf("Ten: %.2f\n", x);

    max = getMaxOfThree(43.2, 556.4, 23.9);
    printf("Biggest value: %.2f", max);

    return 0;
}