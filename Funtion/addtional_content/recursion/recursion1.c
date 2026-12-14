#include <stdio.h>

//用递归求解 n!,其中0！=1

size_t Fac(size_t n)
{
    if(n>0)
    {
        return Fac(n-1)*n;
    }
    else if(n==0) return 1;
}

int main()
{
    size_t n;
    scanf("%zu",&n);
    size_t res=Fac(n);
    printf("result %d\n",res);
    return 0;
}