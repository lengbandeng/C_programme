//逗号运算符

#include<stdio.h>

int main()
{
    int i;
    i=3,++i,++i;
    printf("%d\n",i);


    return 0;
}


/*
运算符的优先级：       
1. 小括号最高级         高
2. 一元>二元>三元
3. &&>||>赋值运算       低

其他：先计算后判断

*/