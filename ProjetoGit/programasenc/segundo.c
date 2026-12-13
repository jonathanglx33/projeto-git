#include <stdio.h>

int main(void) {

float media;
float quilometros;
float combustivel;

printf("Quantos KM percorridos? ");
scanf("%f", &quilometros);

printf("\nQuantidade de combustivel? ");
scanf("%f", &combustivel);

media = quilometros/combustivel;

printf("\nSeu carro consome em media %.2f km/l", media);


return 0;

}
