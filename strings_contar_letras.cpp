#include <stdio.h>
#include <string.h>

int main() {

    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    int tamanho = strlen(palavra);

    printf("A palavra tem %d letras\n", tamanho);

    return 0;
}