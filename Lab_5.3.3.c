#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int main (void){
    long requested;
    const long MAX_BYTES = 1024L * 1024L;

    if (scanf("%ld", &requested) != 1){  
        printf("Invalid Input.\n");
        return 1;
    }

    if (requested <= 0 || requested > MAX_BYTES){
        printf("Too much memory requested.\n");
        return 0;
    }

    size_t size = (size_t) requested;
    char *arr = (char *)malloc(size);  
    
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

  
    for (size_t i = 0; i < size; i++) {
        arr[i] = 'A' + (i % 26);
    }

    for (size_t i = 0; i < size; ++i){
        putchar(arr[i]);
        if ((i + 1) % 40 == 0){
            putchar('\n');
        }
    }
    if(size % 40 != 0){
        putchar('\n');
    }
    
    free(arr);
    return 0;
}