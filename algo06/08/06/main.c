#include <stdio.h>
#include <stdlib.h>

int main()
{
   int n1, n2;
   double media;
   printf("informe o primeiro numero:");
   scanf("%d", &n1);
   printf("informe o segundo numero:");
   scanf("%d", &n2);
   media = (n1 + n2) / 2.0;
   printf("a media eh: %.2lf\n", media);
    return 0;
}
