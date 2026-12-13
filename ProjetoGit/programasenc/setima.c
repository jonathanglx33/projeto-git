#include <stdio.h>

int main(){

int numero = 0; 
int maior = 0; 
int menor = 0;



do {

printf("\npara sair digite -1");
printf("digite um numero:");
scanf("%d", &numero);
if(numero == -1){
break;

}
else if (numero > maior) {

    maior = numero;
}
else if (numero ){

    
}


} while (numero != -1);
return 0;

}