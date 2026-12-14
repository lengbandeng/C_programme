#include <stdio.h>

void printArr(int arr [],int len)
{
    for (int i=0;i<len ;i++)
    {
        printf("%d\n",arr [i]);
    }
}

int main()
{
    //定义数组
    int arr[] = {33, 5, 22, 44, 55};

    int len=sizeof(arr)/sizeof(int);

    //反转数组
   //利用索引修改

   int i =0;//左索引
   int j=len-1;//右索引


   while (i<j)
   {
    int temp=arr [i];//引入第三方变量，防止原有数据被覆盖，保证只交换数据而不改变数据
    arr [i]=arr [j];
    arr [j]=temp;
    i++;
    j--;
   }

   //遍历数组
   printArr(arr,len);

   return 0;
}

