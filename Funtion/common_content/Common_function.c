#include <stdio.h>
#include <math.h>

int main()
{
    //幂
    double r1=pow(2,3);
    printf("%lf\n",r1);

    //平方根
    double r2=sqrt(9);
    printf("%lf\n",r2);

    //向上取整
    double r3=ceil(12.4);
    printf("%lf\n",r3);


    //向下取整
    double r4=floor(12.4);
    printf("%lf\n",r4);

    //取绝对值
    int r5=abs(-1);
    printf("%d\n",r5);

    return 0;

}