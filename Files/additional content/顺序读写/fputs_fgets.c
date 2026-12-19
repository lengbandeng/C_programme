#include <stdio.h>

//fputs  写入指定字符串(结尾必须是\0 结束符)，成功饭返回非负数，失败返回EOF
// int main()
// {
//     FILE* fp=fopen("test2.txt","w");
//     if(fp==NULL) return -1;
//     fputs("hello\n",fp);
//     fputs("world",fp);
//     fputs("hello",stdout);
//     fclose(fp);
//     fp=NULL;
//     return 0;
// }

//fgets  指定输入流读取一行字符串，有指定字符数(包含\0,实际读取n-1个)，成功时返回存入的位置指针，读完或失败返回NULL,
int main() {
    FILE *fp = fopen("test2.txt", "r");
    if (fp == NULL) return -1;

    char str[20]="";
    while (fgets(str, sizeof(str), fp) != NULL) {
        fputs(str, stdout);          // 或 printf("%s", str);
    }

    if (ferror(fp))      printf("读取错误\n");
    else if (feof(fp))   printf("读到末尾了\n");

    fclose(fp);
    return 0;
}