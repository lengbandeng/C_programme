#include <stdio.h>

//在命令行里面给变量赋值
int main()
{
    int sz=10;
    int num[sz];
    for(int i=0;i<sz;i++) num[i]=i+1;
    for(int i=0;i<sz;i++) printf("%d ",num[i]);
    return 0;
}