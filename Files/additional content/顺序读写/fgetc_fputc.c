#include <stdio.h>

//fputc 一次写入指定字符，成功时返回写入的字符(以int形式)，失败返回EOF，会读换行符
// int main()
// {
//     FILE* fp=fopen("test.txt","w");
//     if(fp==NULL) return -1;
//     int res=fputc('h',fp);
//     printf("%d\n",res);
//     fclose(fp);
//     fp=NULL;
//     //fputc也可以写在标准输出流上
//     for(char ch='a';ch <='z';ch++)
//     {
//         fputc(ch,stdout);
//     }
//     return 0;
// }

//fgetc 一次返回指向的流中读到的字符，成功返回读取到的字符(int形式)，失败返回EOF,到文件末尾也是EOF，会读换行符
int main()
{
    FILE* fp=fopen("test.txt","r");
    if(fp==NULL) return -1;
    int res=fgetc(fp);
    printf("%d\n",res);
    fclose(fp);
    fp=NULL;

    //也可以从标准输入流读取
    printf("Enter a num\n");
    int a;
    while((a=fgetc(stdin))!=EOF)
    {
        fputc(a,stdout);
    }
    return 0;
}
