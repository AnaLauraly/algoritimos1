#include <stdio.h>
#include <stdlib.h>

int main()
{
    double preco, novoPreco, desconto;
    printf("informe o preco do produto:");
    scanf("%lf", &preco);
    desconto = preco * 0.09;
    novoPreco = preco - desconto;
    printf("Novo preco: %.2lf\n", novoPreco);
    return 0;
}
