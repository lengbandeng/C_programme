#include <stdio.h>

int main()
{
    //统计1-100的质数

    //统计变量（质数个数）
    int counter1=0;
    

    //先取出数字
    for(int i=2;i<=100;i++)
    {

        //记录合数个数
        int counter2=0;

        //一个一个除以数字
        int number=2;//除数从2开始，不然任何数除以1都对
        for (number;number<i;number++)//要去掉数字本身，不然也和1一样除以自己会永远成立
        {
            if(i % number ==0)//如果能找到有数字可以被整除，就记下来（此时记的是合数）
            {
                counter2++;
                break;//直接打断，不需要再多余判断
            }
        }

        //记录质数数量
        if(counter2==0)
        {
            counter1++;
        }

    }

    
    

    printf("一共有%d个质数",counter1);

    return 0;
}