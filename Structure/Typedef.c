#include <stdio.h>
#include <string.h>

typedef struct
{
    char name[100];
    int attack;
    int defence;
    int hp;
}DF;

int main()
{
    //起别名
    /*定义结构体表示游戏人物
    属性：姓名，攻击力，防御力，血量
    放入数组并遍历*/

    DF p1={"weilong",100,150,200};
    DF p2={"honglang",100,150,300};
    DF p3={"fengyi",50,200,500};

    DF pArr[3]={p1,p2,p3};

    //遍历数组
    for (int i=0;i<3;i++)
    {
        DF temp=pArr[i];
        printf("角色的姓名是:%s,攻击力是%d，防御力是:%d,血量是:%d \n",temp.name,temp.attack,temp.defence,temp.hp);

    }

    return 0;

}