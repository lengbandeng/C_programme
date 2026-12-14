#include <stdio.h>


int binarySearch(int arr[],int len ,int num);

int main()
{
    //二分查找
    //前提：数组数据必须有序**

    int arr []={7,23,79,81,103,127,131,147};

    int len=sizeof(arr)/sizeof(int);

    //查找数据
    int num;
    printf("输入你要查找的数据:\n");
    scanf("%d",&num);

    int index=binarySearch(arr,len,num);

    printf("所查数据索引为%d\n",index);

    return 0;

}

    //写二分查找函数
int binarySearch(int arr[],int len,int num)
{
    //定义两头索引
    int min=0;
    int max=len-1;

    //利用循环查找
    while(min<=max)
    {
        //中间索引
        int mid=(min+max)/2;

        if(arr [mid]<num)
        {
            min=mid +1;
        }
        else if(arr [mid]>num)
        {
            max=mid-1;
        }
        else
        {
            return mid;
        }

    }

    //min>max说明不存在该数据
    return -1;


}

//补充：插值查找，利用线性近似，对数据均匀度要求高