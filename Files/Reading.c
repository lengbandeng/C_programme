#include <stdio.h>

// int main()
// {
//     //fgetc一次读一个字符

//     //打开文件
//     FILE* file=fopen("E:\\C++ code\\C project\\Files\\abc.txt","r");

//     //读取数据
//     int c;//读到了，返回字符，没读到，返回-1

//     while ((c=fgetc(file))!=-1)//条件要写在while里面，不然会死循环
//     {
//         printf("读到的字符是%c\n",c);
//     }
    

//     fclose(file);
//     return 0;
// }


// int main()
// {

//     printf("---------\n");
//     //fgets一次读一行，以换行符为准，读不到返回NULL空指针
//     FILE* file1=fopen("E:\\C++ code\\C project\\Files\\abc.txt","r");

//     //读取数据
//     //读到的数据放进str数组里
//     char str[1024];
//     char*str1;
//     while ((str1=fgets(str,1024,file1))!=NULL)
//     {
//         printf("%s",str);
//     }
//     fclose(file1)
    
//     return 0;
// }

int main()
{
    //fread一次读多个
    FILE* file=fopen("E:\\C++ code\\C project\\Files\\abc2.txt","r");

    //读取数据
    //fread读取时会尽量装满数组，返回值则是返回读到的有效字节个数
    char arr[500]="";
    int n;
    while((n=fread(arr,1,500,file))!=0)
    {
        printf("%s",arr);
    }
    fclose(file);
    return 0;
}