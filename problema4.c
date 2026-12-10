#include <stdio.h>
int main(void){
    int A[5], B[5];
    for(int i=0; i<5; i++){
        A[i]=i+1;
        B[4-i]= A[i];
    }
    for(int i=0; i<5; i++)
        printf("%i", A[i] + B[4-i]);
    return 0;
}