#include <stdio.h.>

//移位操作符，对二进制数补码移动
int main()
{
    //左移：左边抛弃右边补零
    int a=-10;
    int b=a<<1;
    printf("b=%d\n",b);//打印出来的是原码
    printf("a=%d\n",a);

    //右移：1.算数右移(常见) 左边用原值符号位补充，右边舍弃
    int c=a>>1;
    printf("c=%d\n",c);
    return 0;
}