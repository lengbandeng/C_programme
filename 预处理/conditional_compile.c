//条件编译

#include <stdio.h>
#define __DEBUG__
int main()
{
    int arr[5]={1,2,3,4,5};
    for(int i=0;i<5;i++)
    {
        #ifdef __DEBUG__
        printf("%d ",arr[i]);//当__DEBUG__存在，这句就编译，否则不编译
        #endif 
    }
}