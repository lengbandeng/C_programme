#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    //生成1-100之间的随机数并猜数字
    srand(time(NULL));

    int number =rand() %100 +1;

    int guess;
    while(1)
    {
        printf("请输入你猜的数字：\n");
        scanf("%d",&guess);

        if( guess==number)
        {
            printf("恭喜你猜中了");
            break;
        }
        else if(guess<number)
        {
            printf("小了\n");
        }
        else if(guess>number)
        {
            printf("大了\n");
        }
    }

        return 0;
}