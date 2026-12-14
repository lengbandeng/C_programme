#include <stdio.h>

int main()
{
    //录入一个两位整数数，使其不能含有7
    int num;
    printf("请输入一个两位整数：");
    scanf("%d",&num);
    int ge=num/10;
    int shi=num%10;
    printf("结果是:%d\n",ge!=7&&shi!=7);

    return 0;

}
    
    
    