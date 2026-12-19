#include <stdio.h>

int main()
{
    FILE* fp=fopen("test4.dat","wb");
    if(fp==NULL) return -1;
    int num=10;
    fwrite(&num,sizeof(int),1,fp);
    fclose(fp);
    fp=NULL;

    FILE* fp1=fopen("test4.dat","rb");
    if(fp1==NULL) return -1;
    int num1;
    fread(&num1,sizeof(int),1,fp1);
    fclose(fp1);
    fp1=NULL; 
    printf("num1=%d",num1);
    return 0;
}