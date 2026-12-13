#include <stdio.h>

struct Produto {
  char nome[30];
  int codigo;
  float preço;
};

int main(){

int quantidade, i;    



printf("Quantos produtos deseja de adicionar?\n");
scanf(" %d", &quantidade);

struct Produto produto[quantidade];

for (i = 0; i < quantidade; i++){

printf("Digite o nome do produto\n");
scanf(" %s", produto[i].nome);
printf("O codigo do produto\n");
scanf(" %d", &produto[i].codigo);
printf("Digite o preco do produto\n");
scanf(" %f", &produto[i].preço);

}

for (i = 0; i < quantidade; i++){


printf("-----------------------------------");
printf("\nNome: %s", produto[i].nome);
printf("\nCodigo: %d", produto[i].codigo);
printf("\nPreço: %.2f\n", produto[i].preço);

}

return 0;
}