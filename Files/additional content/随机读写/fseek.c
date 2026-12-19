#include <stdio.h>

int main()
{
    FILE* fp=fopen("demo1.txt","r");
    if(fp==NULL) return -1;
    int c1=fgetc(fp);
    printf("%c\n",c1);

    //定位文件指针
    fseek(fp,2,SEEK_CUR);
    int c2=fgetc(fp);
    printf("%c\n",c2);

    //重置指针位置
    rewind(fp);
    int c3=fgetc(fp);
    printf("%c",c3);
    fp=NULL;
    return 0;
}