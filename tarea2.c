#include <stdio.h>

int main(void){
    int A[10];
    int i;
    
    for(i = 0; i < 10; i++){
        printf("Ingresa el numero %d: ", i+1);
        scanf("%d", &A[i]);
    }
    
    printf("\nNumeros en el arreglo:\n");
    for(i = 0; i < 10; i++){
        printf("%d ", A[i]);
    }
    
    printf("\n\nNumeros positivos encontrados:\n");
    for(i = 0; i < 10; i++){
        if(A[i] > 0){
            printf("%d ", A[i]);
        }
    }
    
    return 0;
}