#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct spot
{
    //景区名称+票数
    char name[100];
    int count;
};

int main()
{
    //模拟学生投票选去的景区ABCD，用随机数代表投票，票数相同时A>B>C>D

    struct spot arr[4]={{"A",0},{"B",0},{"C",0},{"D",0}};//数组等级=优先级顺序

    //模拟投票
    srand(time(NULL));

    for(int i=1;i<=80;i++)
    {
        //choice两层含义
        //用户投票对应的景区 0 A,1 B,2 C,3 D
        //表示 arr 的索引，用索引获取对应景区名字和投票数
        int choice=rand()%4;
        
        //arr[choice] 表示景区信息（名字，数量）
        //count表示景区已经获得了几票
        //count++表示再投一票
        arr[choice].count++;

    }

    //求最大票数
    int max=arr[0].count;
    for (int i=0;i<4;i++)
    {
        struct spot temp=arr[i];
        if(temp.count>max)
        {
            max=temp.count;
        }
    }

    //遍历
    for (int i=0;i<4;i++)
    {
        struct spot temp=arr[i];
        printf("%s %d\n",temp.name,temp.count);
    }

    //遍历数组，看哪个景区票数最大
    for (int i=0;i<4;i++)
    {
        struct spot temp=arr[i];
        if(temp.count==max)
        {
            printf("投票数最大的景区为%s，合计%d张 \n",temp.name,temp.count);
            break;
        }
    }   

    return 0;

}