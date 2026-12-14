#include <stdio.h>

int main()
{
    //定义char 1字节 参照ASCII
    char a='a';
    printf("%c\n",a);

    char b='1';
    printf("%c\n",b);

    //测量字节
    printf("%zu\n",sizeof(char));

    return 0;
}