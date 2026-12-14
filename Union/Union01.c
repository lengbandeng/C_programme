#include <stdio.h>

union Moneytype
{
    int moneyi;
    double moneyd;
    char moneyStr[100];
};

int main()
{
    /*赋值要点：一次只能赋一个值，即赋值即读取*/
    union Moneytype money;
    money.moneyi=99999;
    printf("%d\n",money.moneyi);

    money.moneyd=100.99;
    printf("%lf\n",money.moneyd);
    //错误写法:如果此处读取的是money.moneyi，会得到垃圾值，因为此时整数值已经被小数覆盖

    printf("%zu\n",sizeof(money));//104。因为104是8(double)的倍数

    return 0;
}

/*
How union works
In a union, all members share the exact same memory location. 
meanwhile，还受到内存对齐的影响

Because they share the same memory, modifying one member will overwrite the data of the previously written member.
*/