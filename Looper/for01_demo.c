#include <stdio.h>

int main()
{
    //反向输出1 - 5
    int counter=1;   
    for (int i=5;i>=1;i--)
    {
        printf("第%d个数是%d\n",counter,i);
        counter++;
    
    }
    return 0;
}