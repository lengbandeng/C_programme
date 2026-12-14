#include <stdio.h>

int main()
{
    //求一个数组中的最大值
    //定义数组

    int arr[] = {33, 5, 22, 44, 55};
    //求长度
    int len = sizeof(arr) / sizeof(arr[0]);

    //定义临时最大值，以便后续比较和更新
    int max = arr[0];

    for (int i = 1; i < len; i++)//i为索引，在该情况下可以为0也可以为1
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    printf("最大值是%d\n", max);

    return 0;
}