#include <stdio.h>

int main()
{
    //利用代码拷贝文件

    //打开文件(源文件)
    FILE*file1=fopen("E:\\C++ code\\C project\\Files\\put.txt","r");

    //打开复制文件（目的地）
    FILE*file2=fopen("E:\\C++ code\\C project\\Files\\copy_input.txt","w");

    //利用循环读取数据源，再复制到目的地
    char output[100]="";
    int n;
    while((n=fread(output,1,100,file1))!=0)
    {
        printf("读到的数据为%s\n",output);
        //复制
        fwrite(output,1,n,file2);
    }



    fclose(file1);
    fclose(file2);
    return 0;
}