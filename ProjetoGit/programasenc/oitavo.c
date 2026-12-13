#include <stdio.h>

int fatorialAux(int n, int acumulador){

  if (n < 1)
   return acumulador;
  return fatorialAux(n- 1, n * acumulador);

}
int fatorial(int n) {

return fatorialAux(n - 1, 1);

}

int main(){

printf("fatorial de 5: %d", fatorial(5));


}