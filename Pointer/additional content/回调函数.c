//通过函数指针调用函数
//当函数指针被当成参数传入另一个函数，那么被使用指针调用的函数就是回调函数

//利用回调函数实现简易计算器
#include<stdio.h>
int Add(int x,int y);
int Sub(int x,int y);
int Mul(int x,int y);
int Div(int x,int y);
void cal(int (*func_ptr)(int,int));

//1.计算器主体
int main()
{
    printf("Welcome to use int calculator,please choose:\n");
    int opt;
    do
    {
        fputs("0.Quit  1.Add  2.Sub  3.Mul  4.Div\n",stdout);
        scanf("%d",&opt);
        switch(opt)
        {
            case 1:
            cal(Add);
            break;

            case 2:
            cal(Sub);
            break;

            case 3:
            cal(Mul);
            break;

            case 4:
            cal(Div);
            break;

            case 0:
            printf("End\n");
            return 0;

            default:
            printf("invalid input\n");
            break;
        }
    }while(opt);
    return 0;    
}

//2.核心功能
int Add(int x,int y)
{
    return x+y;
}
int Sub(int x,int y)
{
    return x-y;
}
int Mul(int x,int y)
{
    return x*y;
}
int Div(int x,int y)
{
    return x/y;
}

//3.函数指针+回调
void cal(int (*func_ptr)(int,int))
{
    int x,y;
    printf("Enter two num\n");
    scanf("%d%d",&x,&y);
    int res=(*func_ptr)(x,y);
    printf("result: %d\n",res);
}