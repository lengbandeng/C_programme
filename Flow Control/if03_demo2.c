#include <stdio.h>

int main()
{
    //考试奖励
    int score;
    printf("你的考试成绩是：");
    scanf("%d",&score);

    if (score>=95)
    {
        printf("奖励一台爱疯手机");
    }
    else if (score>=85)
    {
        printf("奖励一个篮球");
    }
    else if (score>=75)
    {
        printf("奖励一个toy");
    }
    else
    {
        printf("奖励一个大嘴巴子");
    };

    return 0;
    
}