#include <graphics.h>   // EGE 图形库，必须用 .cpp 文件（C++）编译

int main()
{
    initgraph(640, 480);        // 打开一个 640x480 的绘图窗口

    setbkcolor(WHITE);          // 背景设为白色
    cleardevice();              // 清屏

    setcolor(RED);              // 画笔设为红色
    circle(320, 240, 100);      // 画圆：圆心(320,240) 半径100

    setcolor(BLUE);
    outtextxy(320 - 60, 240 - 10, "Hello EGE!");

    getch();                    // 在窗口里按任意键后继续
    closegraph();               // 关闭绘图窗口
    return 0;
}
