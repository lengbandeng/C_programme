//自增自减

#include <stdio.h>

int main()

{

    int a=1;
    int b=a++;//先用后加
    printf("a=%d\n",a);//2
    printf("b=%d\n",b);//1

    int c=10;
    int d=++c;//先加后用
    printf("c=%d\n",c);//11
    printf("d=%d\n",d);//11

    //易错题
    int num1=10;
    int num2=num1++;//此时num2=10,num1=11
    int num3=++num1;//此时num1=11+1=12

    printf("num1=%d\n",num1);//12
    printf("num2=%d\n",num2);//10
    printf("num3=%d\n",num3);//12

    //windows中，前缀优于后缀
    //前缀统一先自增自减，结果再拿出来用

    int i=10;
    printf("result1=%d\n",++i + ++i);//12+12
    printf("i=%d\n",i);//12

    //后缀统一先用，等表达式中变量使用完再自增自减
    int j=10;
    printf("result2=%d\n",j++ + j++);//10+10+1
    printf("j=%d\n",j);//12

    return 0;
} 