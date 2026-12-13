#include <stdio.h>
soma(int num1 ,int num2)
{
 int resultado = num1 + num2;
 return resultado;
}

subtraçao(int num1 ,int num2)
{
 int resultado = num1 - num2;
 return resultado;
}
multiplicaçao(int num1 ,int num2)
{
 int resultado = num1 * num2;
 return resultado;
}
divisao(int num1 ,int num2)
{
 int resultado = num1 / num2;
 return resultado;
}

int operaçao, nume1, nume2, resulta;
int main(){

    

printf("\n********calculadora********\n");

do {

printf("\nQual operaçao deseja fazer: 0 p/ sair, 1 p/ soma, 2 p/ divisao, 3 p/ sutraçao, 4 p/ multiplicaçao?");
scanf("%d", &operaçao);

if (operaçao == 0)
 break;



printf("\ndigite o primero numero: ");
scanf("%d", &nume1);

printf("\ndigite o segundo numero: ");
scanf("%d", &nume2);


if(operaçao == 1){
 resulta =   soma(nume1, nume2);
    printf("\no resultado: %d", resulta);
}
else if(operaçao == 2){
 resulta =   divisao(nume1, nume2);
    printf("\no resultado: %d", resulta);
}
else if(operaçao == 3){
 resulta =   subtraçao(nume1, nume2);
    printf("\no resultado: %d", resulta);
}
else if(operaçao == 4){
 resulta =   multiplicaçao(nume1, nume2);
    printf("\no resultado: %d", resulta);
}

} while (operaçao != 0);



return 0;
}