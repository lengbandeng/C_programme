#include <stdio.h>
#include <string.h>

struct Student
{
    char name[100];
    int age;
};

int main()
{
    /*定义结构体表示学学生
    属性：年龄+姓名
    把三个学生信息放入数组并遍历
    */

    //方法1

    // struct Student s1;
    // struct Student s2;
    // struct Student s3;

    // //给学生信息赋值
    // strcpy(s1.name,"张三");
    // strcpy(s2.name,"李四");
    // strcpy(s3.name,"王五");

    // s1.age=18;
    // s2.age=19;
    // s3.age=20;

    //方法2：直接初始化赋值

    struct Student s1={"张三",18};
    struct Student s2={"李四",19};
    struct Student s3={"王五",20};


    //定义数组
    struct Student stuarr[3]={s1,s2,s3};

    for (int i=0;i<3;i++)
    {
        struct Student temp=stuarr[i];
        printf("学生的姓名是:%s,年龄是%d \n",temp.name,temp.age);
    }

    return 0;



}