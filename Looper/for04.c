#include <stdio.h>

int main()
{
    //键盘录入两个数，表示一个范围，在这个范围内统计既能同时被6和8整除的数

    //录入数据
    int upper_bound;
    printf("输入一个数作为上界");
    scanf("%d",&upper_bound);

    //下界
    int lower_bound;
    printf("输入下界");
    scanf("%d",&lower_bound);

    //定义一个变量来记录总共的数据个数
    int total=0;

    //判断上下界正确性
    if (lower_bound>upper_bound)
    {
        printf("不合法的上下界");
        return 1;
    }
    else
    {

        //统计
        for (int i=lower_bound;i<=upper_bound;i++)
        {
            //判断整除条件
            if (i%6==0 && i%8==0)
            {
                total++;
            }
        }
    }

    //得出结论
    printf("这样的数有%d个",total);

    return 0;
}