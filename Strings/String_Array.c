#include <stdio.h>

int main()
{
    //存储五个学生的名字并进行遍历
    //实质是二维数组

    char name[5][100]=
    {
        "wangyi",
        "zhangsan",
        "zhaosi",
        "liuwu",
        "laoliu"
    };
    
    //遍历二维数组
    for(int i=0;i<5;i++)
    {
        char* str =name[i];
        printf("%s\n",str);//%s要的是字符串的地址值
    }

    return  0;

}