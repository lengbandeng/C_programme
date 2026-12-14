//顺序打印整数的每一位

#include <stdio.h>

/*思路
print(1234)=print(123)+4
=print(12)+3
=print(1)+2
=print(1)
*/

void Print_num(size_t n)
{
    if(n>9)
    {
        Print_num(n/10);
    }
    printf("%zu ",n%10);
}

int main()
{
    size_t n;
    scanf("%zu",&n);
    Print_num(n);
    return 0;
}