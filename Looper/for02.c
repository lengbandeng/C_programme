#include <stdio.h>

int main()
{
    //求和1->5

    //定义一个变量来累加数据
    int sum=0; 
    
    //取出1-5每一个数
    for (int i=1;i<=5;i++)
    {
        sum=i+sum;
    }
    printf("求和结果为%d",sum);
    return 0;
}

//在for里面定义的变量为局部变量，只在for里面生效，循环一次就扔一次，下一次循环又重新生成一次

/*错误示范❌
#include <stdio.h>

int main()
{
    //求和1->5

    //定义一个变量来累加数据
     
    
    //取出1-5每一个数
    for (int i=1;i<=5;i++)
    {
        int sum=0;
        sum=i+sum;
        printf("求和结果为%d",sum);
    }
    
    return 0;
}
*/
//循环体外的变量为全局变量 