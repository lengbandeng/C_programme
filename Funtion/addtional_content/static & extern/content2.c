//static & extern

#include <stdio.h>

void test()
{
    static int n=10;
    n++;
    printf("%d ",n);
}

int main()
{
    for(int i=1;i<=5;i++)
    {
        test();
    }
    return 0;
} 