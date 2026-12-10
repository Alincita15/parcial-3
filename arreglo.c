#include <stdio.h>
int main(void){
    int A[5]={1,2,3,4,5};
    int b;
    A[1]=3;
    b=6;
    A[4]=b;
    scanf("%i", &A[3]);
    A[0]=A[4];
    b=A[2];
    printf("%d", A[1]);


    return 0;
}