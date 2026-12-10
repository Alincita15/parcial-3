#include <stdio.h>
int main(void)[
    int A[5]= {3,2,1,6,7};
    int B[5]= {8,6,8,5,4};
    int C[5];
    int i;
    //SUMA CADA POSICION
    for(i=0; i<5; i++){
        C[i]=A[i] + B[i];
    }
    //MOSTRAMOS LOS RESULTADOS
    printf("Arreglo A:");
    for(i=0; i<5; i++){
        printf("%d", A[i]);
    }
    printf("\nArreglo B:");
    for(i=0; i<5; i++){
        printf("%d", B[i]);
    }
    printf("\nArreglo C(A+B):");
    for(i=0; i<5; i++){
        printf("%d", C[i]);
    }
    return 0;

]