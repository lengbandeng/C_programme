#include <stdio.h>

int main()
{
    int a=10,b=-7;
    //& 按(2进制)位与
    int c=a&b;
    printf("%d\n",c);

    //| 按位或
    int d=a|b;
    printf("%d\n",c);

    //^ 按位异或
    int e=a^b;
    printf("%d\n",e);

    //~ 按位取反
    int f=~a;
    printf("%d\n",f);
    return 0;
}