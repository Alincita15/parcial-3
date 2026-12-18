#include <stdio.h>

int main(void){
    int A[5] = {7, 5, 2, 6, 9};
    int Aux;
    int i, j;

    printf("Arreglo original: ");
    for(i = 0; i < 5; i++){
        printf("%d ", A[i]);
    }
    printf("\n");

    // Intercambiar A[0] con A[4]
    Aux = A[0];
    A[0] = A[4];
    A[4] = Aux;

    printf("Después de intercambiar A[0] y A[4]: ");
    for(i = 0; i < 5; i++){
        printf("%d ", A[i]);
    }
    printf("\n");

    return 0;
}