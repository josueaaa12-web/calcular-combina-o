#include<stdio.h>
#include<stdlib.h>
int fat (int k)
{
    int i, produto=1;
    for (i=1; i<=k; i++)
        produto=produto*i;
    return produto;
}
int main()
{
    int n,r;
    printf("Digite o valor de n: ");
    scanf("%d",&n);
    printf("Digite o valor de r: ");
    scanf("%d",&r);
    if (n<r)
        printf("Valor de n deve ser maior ou igual a r");
    else
        printf("O valor da combinacao e: %d", fat(n)/(fat(r)*fat(n-r)));
    return 0;
}