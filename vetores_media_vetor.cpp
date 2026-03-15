#include <stdio.h>

int main() {

    int numeros[5];
    int soma = 0;

    printf("Digite 5 numeros:\n");

    for(int i = 0; i < 5; i++) {
        scanf("%d", &numeros[i]);
        soma += numeros[i];
    }

    float media = soma / 5.0;

    printf("A media e: %.2f\n", media);

    return 0;
}