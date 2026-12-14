#include <stdio.h>

int main()
{
    //键盘录入字符串并遍历

    char str[100];
    printf("请录入一个字符串\n");
    scanf("%s",str);

    printf("录入的字符串是:%s\n",str);

    //遍历字符串
    //利用 '\0' 结束标记来进行循环

    char* p=str;
    while (1)
    {
        char c=*p;//获取指针指向的元素
        if(c=='\0')
        {
            break;
        }
        printf("%c\n",c);
        p++;
    }
    

    return 0;
}