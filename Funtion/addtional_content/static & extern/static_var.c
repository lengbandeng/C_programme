int g_var=0;
static int i_var=1;
//写成 static int i_var=1; 则 i_var 只能在本文件内使用，extern_var.c 的 extern 声明找不到它
//声明函数与声明变量同理