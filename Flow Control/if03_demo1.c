#include <stdio.h>

int main()
{
    //根据氪金的额度判断VIP等级
    int money;
    printf("你氪金的额度是：");
    scanf("%d",&money);

    /*
    判断额度，假设
    1-99：v1
    100-499:v2
    500-999:v3
    1000-1999:v4
    >2000:v8
    */

    if (money<=99 && money>0)
    {
        printf("尊贵的v1玩家你好");
    }
    else if(money<=499)
    {
        printf("尊贵的v2玩家你好");
    } 
    else if (money<=999)
    {
        printf("尊贵的v3玩家你好");
    }
    else if (money<=1999)
    {
        printf("尊贵的v4玩家你好");
    }
    else
    {
        printf("尊贵的v8玩家你好");
    }
    
    return 0;

}