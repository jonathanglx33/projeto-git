#include <stdio.h>

void numeros(int x, int y) {

    int soma = x + y;
    int diferenca = x - y;

    if (x > y) {

        printf("O numero %d e o maior\n", x);

    }
    else if (x < y) {

        printf("O numero %d e o maior\n", y);

    }
    else {

        printf("Os dois numeros sao iguais\n");

    }

    printf("Soma: %d\n", soma);
    printf("Diferenca: %d\n", diferenca);
}

int main(void) {

int primeiro;
int segundo;

printf("Escreva o primero numero %d\n", &primeiro);
 scanf("%d", *primeiro);

printf("Escreva o segundo numero %d\n", &segundo);
 scanf("%d", *segundo); 

    numeros(primeiro, segundo);

    return 0;
}