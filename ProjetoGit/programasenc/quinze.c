#include <stdio.h>

float calcule(float g, float s, float med)
{
  return  med = g / s;
}

int main(){

float gb, seg, media;

printf("Qual é o tamanhos do dados em gigabytes?\n");
scanf(" %f", &gb);
printf("O tempo em segundos? \n");
scanf(" %f", &seg);

float resultado = calcule(gb, seg, media);

printf("A taxa média de processamnto eh %.2f GB/s", resultado);

return 0;    
}