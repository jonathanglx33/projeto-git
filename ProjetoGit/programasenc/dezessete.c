#include <stdio.h>
#include <stdlib.h>


int main(){

int quantidade, *lista, i, acumuladora;
float media;


printf("Digite a quantidade de notas: \n");
scanf(" %d", &quantidade);

lista = (int*) malloc(quantidade * sizeof(int));

if (lista == NULL){
  printf("a lista esta como valor nulo");
  return 1;
}

for(i=0; i < quantidade; i++){ 
printf("Digite o valor da nota: %d\n", i + 1);
scanf(" %d", &lista[i]);

}

lista = (int*) realloc(lista, (quantidade + 2) * sizeof(int));

for(quantidade = i; i < quantidade + 2; i++){
printf("Digite o valor da nota: %d\n", i + 1);
scanf(" %d", &lista[i]);

}

for(i=0; (quantidade + 2) > i; i++){

printf("valor das notas: [%d]", lista[i]);
}

media = acumuladora / (quantidade + 2); 

printf("\n media das notas: %f", media);

free(lista);
return 0;
}


