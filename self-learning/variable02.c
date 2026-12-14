#include <stdio.h>

int main()
{
    //定义小数类型
    //float 小数点后六位，占4字节
    float a=3.14F;
    printf("%f\n",a);
    printf("%.3f\n",a);//修改精度

    //double 小数点后15位 8字节
    double b=1.18;
    printf("%lf\n",b);//lf默认小数后6位

    //系统默认double类型

    //测量字节
    printf("%zu\n",sizeof(double));

    //小数取值范围比整数大，因为用的是科学计数法
    return 0;
}