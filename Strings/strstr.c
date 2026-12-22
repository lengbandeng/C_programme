#include <stdio.h>
#include <string.h>

int main()
{
    char str1[20]="hello";
    char str3[]="say hello to the world";
    char *pos=strstr(str3,str1);
    if(pos !=NULL) printf("找到了\n");
    else printf("没找到\n");
    return 0;
}

//模拟实现
char *my_strstr(const char *str1,const char *str2)
{
    if(str1 ==NULL || str2 ==NULL) return NULL;
    if(*str2=='\0') return (char*)str1;  //注意要强转，否则类型不匹配
    while(*str1 !='\0')
    {
        const char *s2=str2;
        if(*str1 ==*str2)
        {
            const char *s1=str1;
            while(*s1==*s2 && *s2 !='\0')
            {
                s1++;
                s2++;
            }
            //出内循环判断原因
            if(*s2=='\0') return (char*)str1;
        }
        str1++;
    }
    return NULL;
}