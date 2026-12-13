#include <stdio.h>
int main(void){
    int A[5];
    for(int i=4; i>=0; i--)
        A[i]=i+1;
    for(int i=4; i>=0; i--)
        printf("%i", A[i]);
    return 0;
}