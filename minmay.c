#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char A[50];
    int i = 0;
    
    printf("Escribe una frase en minúsculas:\n");
    fgets(A, 50, stdin); 
    
    while(A[i] != '\0') {
        A[i] = toupper(A[i]);
        i++;
    }
    
    printf("En mayúsculas: %s\n", A);
    
    return 0;
}