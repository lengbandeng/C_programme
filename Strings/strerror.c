#include <stdio.h>
#include <string.h>
#include <errno.h>

//库函数的错误会保存在errno这个变量中
int main()
{
    // for(int i=0;i<10;i++)
    // {
    //     printf("数字%d对应错误:%s\n",i,strerror(i));
    // }

    //真实演示
    FILE *fp=fopen("不存在的文件.txt","r");
    if(fp==NULL)
    {
        printf("%s\n",strerror(errno));
        return 1;
    }
    fclose(fp);
    fp=NULL;
    return 0;
}