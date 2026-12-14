#include <stdio.h>

int main()
{
    //任务：录入名字与年龄
    //定义变量
    // char 变量名[大小]="字符串"
    //英文：字母。符号，数字占用一个字节。 中文占两个字节，结束标记为1个字节

    //定义变量
    char name[100];
    //录入名字
    printf("请输入你的名字：");
    scanf("%s",&name);

    //输出名字
    printf("你的名字是：%s\n",name);

    //再定义变量
    int age;

    printf("请输入你的年龄:");
    scanf("%d", &age);

    printf("你的年龄是：%d\n",age);

    return 0;

    
}