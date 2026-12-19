#include <stdio.h>

//利用feof和ferror确定文件读写的问题
int main()
{
    FILE* fp=fopen("test.txt","r"); //这里修改打开方式验证错误
    if(fp==NULL) return -1;
    for(int i=0;i<10;i++)  //这里修改循环次数验证
    {
        int c;
        if((c=fgetc(fp))==EOF)
        {
            if(feof(fp)) printf("读到末尾了\n");
            if(ferror(fp)) printf("文件读取错误\n");
        }
        else
        {
            fputc(c,stdout);
        }
    }
    fclose(fp);
    fp=NULL;
    return 0;
}