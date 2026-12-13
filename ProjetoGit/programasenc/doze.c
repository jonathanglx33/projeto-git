#include <stdio.h>

void calcular(int num1, int num2, int *soma_p, int *dife_p, int *maior_p){

*soma_p = num1 + num2;
*dife_p = num1 - num2;
if (num1 > num2)
{
*maior_p = num1;
}
else
*maior_p = num2;
}

int main(){

int numero1, numero2, soma, diferença, maior;

printf("Digite o primeiro: \n");
scanf(" %d", &numero1);
printf("Digite o primeiro: \n");
scanf(" %d", &numero2);

calcular(numero1, numero2, &soma, &diferença, &maior);

printf("Resultado da soma: %d\n", soma);
printf("Resultado da diferença: %d\n", diferença);
printf("O maior numero: %d\n", maior);

 return 0;   
}