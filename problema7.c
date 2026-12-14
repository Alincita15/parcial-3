#include <stdio.h>
#include <time.h>

int main(void){
    int A[5];
    int Aux;
    srand(time(NULL));
    
    for(int i=0; i<5; i++){
        A[i] = rand() % 10;
    }
    
    for(int j=0; j<4; j++){
        for(int i=0; i<4-j; i++){
            if(A[i] > A[i+1]){
                Aux = A[i];
                A[i] = A[i+1];
                A[i+1] = Aux;
            }
        }
    }
    
    printf("Arreglo ordenado: ");
    for(int i=0; i<5; i++){
        printf("%d ", A[i]);
    }
    printf("\n");
    
    return 0;
}