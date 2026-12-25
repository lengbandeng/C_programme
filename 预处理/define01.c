#include <stdio.h>

//define定义常量
#define MAX 10
#define traversal for(int i=0;i<MAX;i++)
#define DEBUG_PRINT printf("now you are editing file:%s\n time:%s\n date:%s",__FILE__,\
    __TIME__,\
    __DATE__)  //斜杠表示接续

int main()
{
    int arr[MAX]={1,2,3,4,5,6,7,8,9,0};
    traversal {printf("%d ",arr[i]);}
    DEBUG_PRINT;
    return 0;
}