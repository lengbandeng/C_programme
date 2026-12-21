#include <stdio.h>
#include <string.h>

int main()
{
    //常用函数
    char* str1="abc";
    char str2[]="qwe";
    char str3[]="xyz";

    //1.strlen
    int len1=strlen(str1);
    int len2=strlen(str2);
    printf("长度是%d\n",len1);
    printf("长度是%d\n",len2);

    //strlen不计算结束标记\0。补充:一个中文2字节

    //2.strcat
    strcat(str2,str1);
    printf("%s\n",str1);
    printf("%s\n",str2);

    //把第二个字符串的内容全部拼到第一个字符串的末尾。前提：第一个字符串可修改，且空间足够

    //3.strcpy
    strcpy(str2,str3);
    printf("%s\n",str2);
    printf("%S\n",str3);
    //把第二个字符串的内容全部覆盖到第一个字符串中

    //4.strcmp
    int res=strcmp(str1,str2);
    printf("%d\n",res);
    //只有字符串完全一样(顺序也要一样)时，比较函数才会返回0

    //5.strupr 从某位置开始变大写
    strupr(str2);
    printf("%s\n",str2);

    //6.strlwr 从某位置开始变小写
    strlwr(str2);
    printf("%s\n",str2);


    

    return 0;
}