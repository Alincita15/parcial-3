#include <stdio.h>
#include <string.h>
int main(void){
    char palabra[100];
    int i, j, igual;

    printf("Dame la palabra que quieres revisar: ");
    scanf("%s", palabra);

    j = strlen(palabra) - 1;
    igual = 1;

    for(i = 0; i < j; i++)
    {
        if(palabra[i] != palabra[j])
        {
            igual = 0;
        }
        j--;
    }

    if(igual == 1)
    {
        printf("Se lee igual de los dos lados\n");
    }
    else
    {
        printf("No se igual al derecho y al reves\n");
    }

    return 0;
}