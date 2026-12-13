#include <stdio.h>

int main(){

float distancia, combustivel, media;

printf("Qual foi a distancia?");
scanf(" %f", &distancia);
printf("\nQual foi a quantidade de combustivel? ");
scanf(" %f", &combustivel);

media = distancia / combustivel;

printf("\nDistancia: %.2f KM", distancia);
printf("\nCombustivel: %.2f Litros", combustivel);
printf("\nConsumo medio: %.2f km/l", media);


return 0;
}
