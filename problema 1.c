#include <stdio.h>
int main(void){
    int A[5];
    for (int i=0; i<5; i++)
        A[i]=i++;
    for (int i=0; i<5; i++)
        printf("%i", A[4-i]);

    return 0;
    
}