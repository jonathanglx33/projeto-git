#include <stdio.h>
#include <stdlib.h>

int main(){

float media;
int soma = 0;    
int numero, quantidade, i;    
int *x;

printf("Quantidade que deseja guardar: ");
scanf("%d", &quantidade);

x =(int*) malloc(quantidade * sizeof(int));


for (i = 0; i < quantidade; i++) {
  printf("\nEscreva os numeros: ");
  scanf("%d", &numero);
  
  soma += numero;


}

media = soma / quantidade;

printf("\nA soma dos numeros e %d e a media e %.2f", soma, media);




free(x);

return 0;

}