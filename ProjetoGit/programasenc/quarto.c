#include <stdio.h>

void imprime(int n, char c)
{
 if (n == 0)
  return;
 printf("%c", c);

  return imprime(n - 1, 'c');

}



int main()
{


 imprime(10, 'c'); 


return 0;

}