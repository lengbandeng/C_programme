#include <stdio.h>

int main()
{
    int num=12345;
    char str_num[10]="";
    //sprinf将格式化数据转成字符串处理
    sprintf(str_num,"%d",num);
    printf("%s\n",str_num);

    //sscanf把字符串解析成格式化数据
    int num2;
    sscanf(str_num,"%d",&num2);
    printf("%d\n",num2);
    return 0;
}