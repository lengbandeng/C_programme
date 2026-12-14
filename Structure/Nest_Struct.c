#include <stdio.h>
#include <string.h>

typedef struct Message
{
    char phone[12];
    char mail[100];
}Msg;

typedef struct Student
{
    char name[100];
    int age;
    char gender;
    double height;
    Msg msg;
}Stu;



int main()
{
    //结构体嵌套
    //法一

    // Stu stu={"zhangsan",18,'M',1.78};
    // strcpy(stu.msg.phone,"12345678945");
    // strcpy(stu.msg.mail,"12346789@example.com");

    //法2
    Stu stu={"zhangsan",18,'M',1.78,{"12345678945","12346789@example.com"}};

    printf("学生的信息：\n");
    printf("学生的姓名：%s\n",stu.name);
    printf("学生的年龄：%d\n",stu.age);
    printf("学生的性别：%c\n",stu.gender);
    printf("学生的身高：%.2lf m\n",stu.height);
    printf("学生的联系方式：电话%s,邮箱%s\n",stu.msg.phone,stu.msg.mail);

    return 0;
}