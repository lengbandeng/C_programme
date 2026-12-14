#include <stdio.h>

int main()
{
    // 求算数平方根，结果保留整数（向下取整）

    // 输入所求数据
    int a;
    printf("输入你要求的非负整数：");
    scanf("%d", &a);

    // 边界情况处理：负数没有实数平方根
    if (a < 0) {
        printf("错误：负数没有算数平方根。\n");
        return 1;
    }

    // 计算过程
    int result = 0; // 从0开始测试
    
    // 只要 result 的平方小于 a，就继续让 result 递增
    while (result * result < a) {
        result++;
    }

    // 循环结束时，result * result >= a
    // 如果 result * result 刚好等于 a，result 就是精确的平方根
    // 如果 result * result 大于 a，说明 (result-1) 才是保留整数的平方根（向下取整）
    if (result * result > a) {
        result--;
    }

    printf("算数平方根为：%d\n", result);

    return 0;
}
