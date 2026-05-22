#include<stdio.h>
#include<stdlib.h>
int fat (int k)
{
    if (k==0)
        return 1;
    else
        return k*fat(k-1);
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