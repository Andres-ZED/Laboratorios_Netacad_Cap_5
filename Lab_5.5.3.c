#include <stdio.h>
#include <stdlib.h>

int main(void){
    int n;
    scanf("%d", &n);

    if(n > 20){
        printf("Matrix too big.\n");
        return 0;
    }
    int **matrix = (int **)malloc(n * sizeof(int *));
    if(matrix == NULL){
        printf("Memory allocation failed.\n");
        return 1;
    }
    for(int i = 0; i < n; i++){
        matrix[i] = (int *)malloc(n * sizeof(int));
        if(matrix[i] == NULL){
            printf("Memory allocation failed.\n");
            // Liberar memoria ya asignada
            for(int j = 0; j < i; j++){
                free(matrix[j]);
            }
            free(matrix);
            return 1;
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            matrix[i][j] = (i + 1) * (j + 1);
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
    // Liberar toda la memoria correctamente
    for(int i = 0; i < n; i++){
        free(matrix[i]);
    }
    free(matrix);
    return 0;
}