#include <stdio.h>

int main()
{
 //一周不同日期选择不同的课程
 int date;
 printf("今天是星期几？");
 scanf("%d",&date);   

 switch(date)
 {
    case 1:
    printf("线代");
    break;

    case 2:
    printf("数学");
    break;

    case 3:
    printf("英语");
    break;

    case 4://case的穿透效果  执行到break才会停止
    case 5://case的穿透只会往下执行，不会往上
    case 6:
    case 7:
    printf("C语言");
    break;

    default://当case的值都不匹配，才会执行这一句
    printf("哪来的这一天");
    break;
 }
 return 0;
}

//switch的语法细节
/*switch后面括号的表达式只能是字符或者整数
case 的值只能是字符或整数的字面量，不能是变量
case 的值不可以重复
*/