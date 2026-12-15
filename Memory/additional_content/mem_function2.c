//memset和memcmp函数

#include <stdio.h>
#include <string.h>

int main()
{
    //memset修改字符串内容
    char str[]="hello world";
    memset(str,'x',5*sizeof(char));
    int arr[]={1,2,3,4,5};
    memset(arr,1,5*sizeof(int));
    printf("%s\n",str);
    //memset可以清空数据
    memset(arr,0,5*sizeof(int));
    for(int i=0;i<5;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    
    int num1[]={1,2,3,4,5};
    int num2[]={1,22,3,4,5};
    int num3[]={1,2,3,4};
    int res1=memcmp(num1,num2,3*sizeof(int));
    int res2=memcmp(num2,num3,3*sizeof(int));
    printf("%d\n%d",res1,res2);

    return 0;
}