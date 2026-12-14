//斐波那契数列

#include <stdio.h>

size_t Fib(size_t n)
{
    if(n<=2)
    {
        return 1;
    }
    else return Fib(n-1)+Fib(n-2);
}

// int main()
// {
//     size_t n;
//     scanf("%zu",&n);
//     size_t res=Fib(n);
//     printf("%zu",n);
//     return 0;
// }

//用循环解决

int main()
{
    int n;
    int sum=0;
    int num1=1,num2=1;  //前一项和后一项
    scanf("%d",&n);

    if(n==2 || n==1)
    {
        sum=1;
    }
    else if(n>2)
    {
        for(int i=3;i<=n;i++){
            sum=num1+num2;            // 1 1 2 3 5 8 13 21 ...
            num1=num2;                // a b c         
            num2=sum;
        }                
    }                 
    printf("%d\n",sum);
    return 0;
}