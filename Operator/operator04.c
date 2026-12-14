//隐式转换
//char<int<short<long<float<double
//小类型自动转换为大类型
//char,short运算时会先转换为int类型再运算

//强制转换
//格式：目标类型 变量名=（目标类型）被强转的数据
//强制转换可能导致数据错误（字节的截断）

#include <stdio.h>

int main()
{
    //强制转换实例
    short a=10;
    short b=3;
    short result=(short)(a+b);

    printf("result=%d\n",result);

    //测试大小验证结论
    printf("%zu\n",sizeof(result));

    return 0;
}