#include<stdio.h>

extern int g_var;
extern int i_var;

int main()
{
    printf("%d\n",g_var);
    // printf("%d\n",i_var);  这一行报错
    return 0;
}