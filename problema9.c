#include <stdio.h>

int main(void) {
    int A[4] = {8, 3, 2, 7};
    int i, aux;

    // Arreglo original
    printf("Arreglo original: ");
    for(i = 0; i < 4; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");

    // Ordenamiento burbuja
    for(i = 0; i < 3; i++) {
        if(A[i] > A[i + 1]) {
            aux = A[i];
            A[i] = A[i + 1];
            A[i + 1] = aux;
        }
    }

    // Mostrar el arreglo ordenado
    printf("Arreglo ordenado: ");
    for(i = 0; i < 4; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");

    return 0;
}