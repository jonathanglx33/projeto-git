#include <stdio.h>

int fatorial(int n){
    if(n == 1){
    return 1;
    }
  return n * fatorial(n - 1);  
}

int main(){

int numero;

printf("Escreva o numero fatorial: ");
scanf(" %d", &numero);

int resultado = fatorial(numero);
printf("\nresultado eh %d", resultado);



}