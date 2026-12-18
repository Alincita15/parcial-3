#include <stdio.h>
#include <time.h>

int main(void) {
    int A[5], i;
    
    srand(time(NULL)); // Inicializar generador de números aleatorios
    
    for(i = 0; i < 5; i++) {
        A[i] = rand() % 10 + 1;
    }
    
    printf("Números aleatorios (1-10):\n");
    for(i = 0; i < 5; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
    
    return 0;
}