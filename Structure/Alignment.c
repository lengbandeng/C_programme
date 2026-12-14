 #include <stdio.h>

struct Num
{
    double c;
    char d; 
    char e;
    int f;

} ;

int main()
 {
    //内存对齐

    int a=10;
    int b=10;
    
    printf("%d \n",&a);//转成十进制
    printf("%d \n",&b);

    struct Num num;
    printf("%zu\n",sizeof(num));

    return 0;
}