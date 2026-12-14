#include <stdio.h>
#include <string.h>

int main()
{
    //已知正确的用户名和密码，设计一个模拟用户登录界面
    //总共三次机会，三次不过就关掉程序

    char* right_user_name="zhangsan";
    char* right_pass="123456";


    for (int i=1;i<=3;i++)
    {
        //键盘录入
        char user_name[100];
        printf("请输入用户名:\n");
        scanf("%s",user_name);

        char pass[100];
        printf("请输入密码:\n");
        scanf("%s",pass);

        if (!strcmp(user_name,right_user_name) && !strcmp(pass,right_pass))
        {
            printf("登录成功\n");
            break;
        }
            else
        {
            printf("登录失败，还剩%d次\n",3-i);
            if (i==3)
            {
                printf("账户冻结，请联系管理员\n");
            }
        }
    }

    return 0;


}