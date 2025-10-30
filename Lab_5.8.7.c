#include <stdio.h>

void myFunction(void){
    printf("Hello!\n");
}

void anotherFunction(){
    printf("It's me - another function!\n");
}

int main(void){
    myFunction();
    myFunction();
    myFunction();
    anotherFunction();
    myFunction();
    anotherFunction();
    return 0;
}