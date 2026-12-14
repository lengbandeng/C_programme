#include <stdio.h>

int main()
{
    //定义整数变量

    //short 短 2字节
    short a=10;
    printf("%d\n",a);

    //int 4字节
    int b=20;
    printf("%d\n",b);

    //long 4字节
    long c=1000L;
    printf("%ld\n",c);
    
    //利用sizeof 测占用字节
    printf("%zu\n",sizeof(short));
    printf("%zu\n",sizeof(b));

    //无符号（正数）(绝对值)
    unsigned int d=200;
    printf("%u\n",d);
 
    return 0;
}