#include <stdio.h>

int main()
{
    //遍历数组

    int arr []={1,2,3,4,5};

    //循环遍历
    for (int i=0;i < 5;i++)
    {
        //i表示索引
        printf("第%d个元素是%d\n",i+1,arr [i]);
    }

    return 0;
}