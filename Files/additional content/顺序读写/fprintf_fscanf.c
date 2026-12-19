#include <stdio.h>

struct Stu
{
    char name[10];
    int age;
    double score;
};

int main()
{
    struct Stu stu1={"lisi",20,90.55};
    FILE *fp = fopen("stu.txt", "w");
    if (fp == NULL) return -1;
    fprintf(fp,"名字: %s 年龄:%d 得分:%.2lf\n",stu1.name,stu1.age,stu1.score);
    fclose(fp);
    fp=NULL;

    FILE *fp1 = fopen("stu.txt", "r");
    if (fp1 == NULL) return -1;
    fscanf(fp1,"名字: %s 年龄:%d 得分:%lf",stu1.name,&(stu1.age),&(stu1.score));
    fprintf(stdout,"名字: %s 年龄:%d 得分:%.2lf\n",stu1.name,stu1.age,stu1.score);
    fclose(fp1);
    fp1=NULL;
    return 0;
}