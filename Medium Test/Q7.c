#include <stdio.h>

int main()
{
    int n;//学生人数
    int socre[100]={0};//定义学生成绩等待录入
    int mark;//mark表示要填入数组的分数

    //统计数据
    int pass=0;
    int excellent=0;
    int min=100;//避免被垃圾值干扰
    int max=0;
    double average=0;

    while(1)//判断人数合法
    {
        
        printf("请输入学生人数：\n");
        scanf("%d",&n);
        if(n>=1 && n<=100)
        {
            break;
        }
        else
        {
            printf("不合法人数，请重新输入1-100的数");
            continue;
        }
    }

    for (int i=1;i<=n;i++)
    {
        printf("请输入第%d个学生的成绩：\n",i);
        scanf("%d",&mark);
        if(mark>=0 && mark <=100)//成绩要判断合法
        {
        socre[i-1]=mark;//录入成绩，注意索引从0开始
        }
        else
        {
            printf("成绩不合法，重新输入:\n");
            i--;//重置序数
        }

    }
    

    //从数组获取数据，先遍历

    int len=sizeof(socre)/sizeof(int);//求数组长度

    for (int j=0;j<n;j++)//j是索引
    {
        if(socre[j]>=60)
        {
            pass++;
        }
        if(socre[j]>=90)
        {
            excellent++;
        }
        //下面求数组最值
        if(socre[j]>max)
        {
            max=socre[j];
        }
        if(socre[j]<min)
        {
            min=socre[j];
        }
    }

    //求平均成绩
    int sum=0;
    for (int k=0;k<n;k++)
    {
        sum+=socre[k];
    }
    average=(double)sum/n;//要先转换类型，不然整数运算还是整数

    //得出结论
    printf("pass:%d\n",pass);
    printf("excellent:%d\n",excellent);
    printf("min:%d\n",min);
    printf("max:%d\n",max);
    printf("average:%.2lf\n",average);

    return 0;
    


    
}