#include <stdio.h>
#include <string.h>

int main()
{
    //键盘录入字符串，统计大小写字母个数

    char chars[100];
    printf("请输入一串小于99个的字母：\n");
    scanf("%s",chars);

    //计数
    int count_up=0;
    int count_low=0;

    //遍历字符串
    for (int i=0;i <strlen(chars);i++)
    {
        char c=chars[i];

        if (c>='a' && c<='z')
        {
            count_low++;
        }
        if (c>='A' && c<='Z')
        {
            count_up++;
        }
    }

    printf("小写字母个数为:%d\n",count_low);
    printf("大写字母个数为:%d\n",count_up);

    return 0;
}