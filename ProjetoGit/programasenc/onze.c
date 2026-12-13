#include <stdio.h>
#include <string.h>

struct Livro{
 
    char nome[40];
    int paginas;
    float preco;
  
};

int main(){ 

int i;


struct Livro livro[5];

for(i = 0; i < 5; i++) {

printf("Nome do livro: ");
fgets(livro[i].nome, sizeof(livro[i].nome), stdin);
livro[i].nome[strcspn(livro[i].nome, "\n")] = '\0';

printf("Numero de paginas: ");
scanf(" %d", &livro[i].paginas);

printf("preco: ");
scanf(" %f", &livro[i].preco);


getchar();
}

for(i = 0; i < 5; i++) {

printf("-------------------------------\n");
printf("Nome do livro: %s\n", livro[i].nome);
printf("Nome do livro: %d\n", livro[i].paginas);
printf("Nome do livro: %.2f\n", livro[i].preco);

}

return 0;
}