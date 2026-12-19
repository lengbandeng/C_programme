#include <stdio.h>

int main()
{
    FILE*file=fopen("E:\\C++ code\\C project\\Files\\put.txt","w");

    //写入数据
    //fputc一次写入一个字符，返回写出的字符
    char c=fputc('a',file);
    printf("%c\n",c);

    //fputs一次写一个字符串，写入成功返回非负数，一般忽略返回值
    int n=fputs("你好",file);
    printf("%d\n",n);

    //fwrite一次写多个，返回写出的字节个数
    char written[]={67,98,99};//数字会依据ASCII变成相应内容

    int n2=fwrite(written,1,3,file);
    printf("%d\n",2);

    fclose(file);
    return 0;
}