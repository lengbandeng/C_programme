#include <stdio.h>
#include <string.h>

struct Friend
{
    char name[100];
    int age;
    char gender;
    double height;
};

int main()
{
    //结构体：很多个数据组合成的整体
    //定义一个“朋友”变量

    struct Friend f1;
    strcpy(f1.name,"老何");
    f1.age=18;
    f1.gender='M';
    f1.height=1.7;

    printf("我朋友的名字是:%s\n",f1.name);
    printf("我朋友的年龄是:%d\n",f1.age);
    printf("我朋友的性别是:%c\n",f1.gender);
    printf("我朋友的身高是:%lf\n",f1.height);

    return 0;


}