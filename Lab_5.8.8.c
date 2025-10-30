#include <stdio.h>

int addTwo(int n) {
    return n + 2;
}

int addThree(int n) {
    return n + 3;
}

int main() {
    int five = addTwo(3);
    int six = addThree(3);
    int seven = addTwo(addThree(2));  
    int eight = addThree(addTwo(3));  
    int nine = addThree(addThree(3)); 

    printf("Five: %d\n", five);
    printf("Six: %d\n", six);
    printf("Seven: %d\n", seven);
    printf("Eight: %d\n", eight);
    printf("Nine: %d\n", nine);

    return 0;
}