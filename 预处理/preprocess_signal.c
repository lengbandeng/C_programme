#include <stdio.h>

int main()
{
    printf("now you are editing file:%s\nline:%d\n",__FILE__,__LINE__);
    printf("the time is %s\n%s\n",__DATE__,__TIME__);
    printf("Is ANSI C? %d",__STDC__);
    return 0;
}