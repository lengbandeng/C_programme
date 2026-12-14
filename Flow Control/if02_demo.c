#include <stdio.h>

int main()
{
    //看电影选座，同一排且连坐的开心，不连坐就不开心
    //分别定义变量表示“排和座”
    
    //第一张票
    int row1=5;
    int line1=6;
    //第二张票
    int row2=5;
    int line2=11;

    //判断
    if(row1=row2 && ( line1+1==line2 ||line1-1==line2))
    {
        printf("太棒了");
    }
    else
    {
        printf("太糟了");
    }
    return 0;
}