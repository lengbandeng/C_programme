#include <stdio.h>
#include <string.h>

typedef struct Student
{
    char name[100];
    int age;
}Stu;

void method(Stu* st); //函数用到了结构体做参数，要放在结构体后面

int main()
{
    /*定义结构体表示学学生
    属性：年龄+姓名
    定义函数修改学生属性
    */

    Stu stu={"张三",18};

    printf("学生初始数据是：姓名%s,年龄%d \n",stu.name,stu.age);
    //调用修改
    method(&stu);

    printf("经过更正，学生数据是：姓名%s,年龄%d \n",stu.name,stu.age);

   return 0;

}

void method(Stu* st)//传入的是指针，这样才能修改main的变量
{
    printf("接收到的学生初始数据是：姓名%s,年龄%d \n",(*st).name,(*st).age);

    //修改
    printf("修改学生姓名:\n");
    scanf("%s",(*st).name);

    printf("修改学生年龄：\n");
    scanf("%d",&((*st).age));

    printf("函数修改后的学生数据是：姓名%s,年龄%d \n",(*st).name,(*st).age);
}