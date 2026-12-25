#include <stdio.h>

//用#进行字符串化
#define PRINT_VALUE(val,format) printf("the value of " #val " is " format "\n",val)

// ##记号粘合
#define MAX(type) type max_##type(type x,type y)\
                            {\
                               return x>y?x:y;\
                            } //##把下划线和type结合  这个宏就可以生成相应类型的max函数
                            

MAX(int);
MAX(double);
MAX(char);

int main()
{
    int a=10;
    float b=3.5;
    PRINT_VALUE(a,"%d");
    PRINT_VALUE(b,"%.2f");
    return 0;
}