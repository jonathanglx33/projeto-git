#include <stdio.h>

// Função que calcula a soma, diferença e o maior número usando ponteiros como parâmetros de saída
void calcular(int a, int b, int *soma, int *diferenca, int *maior) {
    // a) A soma dos dois números
    *soma = a + b;
    
    // b) A diferença entre o primeiro e o segundo número
    *diferenca = a - b;
    
    // c) O maior dos dois números
    if (a > b) {
        *maior = a;
    } else {
        *maior = b;
    }
}

int main(void) {
    int num1, num2;
    int res_soma, res_diferenca, res_maior;

    // Leitura dos dois números inteiros
    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);

    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    // Chamada da função passando os endereços das variáveis (&) para os ponteiros
    calcular(num1, num2, &res_soma, &res_diferenca, &res_maior);

    // Exibição dos resultados devolvidos para a função main
    printf("\n--- RESULTADOS ---\n");
    printf("a) Soma: %d\n", res_soma);
    printf("b) Diferenca: %d\n", res_diferenca);
    printf("c) Maior numero: %d\n", res_maior);

    return 0;
}