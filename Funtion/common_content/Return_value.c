#include <stdio.h>

/*比较两个考生的成绩，成绩由客观和主观构成
考生1：93+10
考生2：87+9
*/

int sum(int score1,int score2)//返回值类型要与函数计算结果一致，比如sum1是整型
{
    int sum1=score1+score2;
    return sum1;
}

int main()
{
    //获取两个考生成绩
    int mark1=sum(93,10);
    int mark2=sum(87,9);

    if (mark1>mark2)
    {
        printf("考生一分数更高");
    }
    else if(mark1<mark2)
    {
        printf("考生二的分数更高");
    }
    else
    {
        printf("考生分数一样");

    }


    return 0;
}