#include <stdio.h>
#include <string.h>

int main()
{
    char str1[20]="hello";
    char str2[]=" world";
    strcat(str1,str2);
    printf("%s\n",str1);
    return 0;
}

//模拟实现
char *my_strcat(char* dst,const char* src)
{
    char *d=dst;
    while(*dst!='\0')
    {
        dst++;
    }
    while(*src!='\0')
    {
        *dst=*src;
        dst++;
        src++;
    }
    return d;
}