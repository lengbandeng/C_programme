#include <stdio.h>
#include <string.h>

//strtok切割字符串一次
int main()
{
    char email[]="123456@example.com";
    char backup_email[]="123456@example.com";
    char *token=strtok(backup_email,"@.");
    printf("%s\n",token);
    while(token!=NULL)
    {
        token=strtok(NULL,"@.");
        printf("%s\n",token);
    }
    return 0;
}