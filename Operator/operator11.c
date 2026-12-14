//三元运算的嵌套

#include <stdio.h>

int main()
{ 
    /*左边第一个问号开始往后找冒号，
    如果还遇到问号，要找的冒号数量+1
    本质是找第一个问号匹配的冒号
    */

    int w=4,x=3,y=2,z=1;
    
    int number=w<x?w:z<y?z:x;
    
    printf("number=%d\n",number);//z

    return 0;
}