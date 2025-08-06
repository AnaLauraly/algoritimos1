#include <stdio.h>
#include <stdlib.h>

int main()
{
  double salario, novoSalario, reajuste;
  printf("informe o salario do funcionario:");
  scanf("%lf", &salario);
  reajuste = salario/100;
  novoSalario = salario + reajuste;
  printf("Novo salario: %.2lf\n",novoSalario);
    return 0;
}
