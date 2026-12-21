//用冒泡排序模拟实现qsort
#include <stdio.h>

void swap(char* buf1,char* buf2,size_t size);
int cmp_int(const void* p1,const void* p2);
void printArr(int* arr,int len)
{
    for(int i=0;i<len;i++)
    {
        printf("%d ",arr[i]);
    }
}

//1.框架
void bubble_qsort(void* base,size_t num,size_t size,int (*compare)(const void*p1,const void* p2)) //num为比较的数据个数，size为单个数据字节数大小
{
    //重点:base不知道转成什么格式,因此从字节入手，一个字节一个字节比较->字符char
    char *b=base;
    for(int i=0;i<num-1;i++)  //n个数只需要n-1次轮排
    {
        int flag=1; //flag做状态标识(bool)标记是否有序
        for(int j=0;j<num-i-1;j++)  //n个数，要和n-1个数比较，下一轮和n-2比较,n-3,...
        {
            flag=0;
            int status=(*compare)(b+j*size,b+(j+1)*size);//接受比较函数的返回值
            if(status>0)
            {
                swap(b+j*size,b+(j+1)*size,size);
            }
        }
        if(flag==1) //交换之后flag没变，说明空转，排序结束
        {
            break;
        }
    }
}

//2.核心:交换和排序
void swap(char* buf1,char* buf2,size_t size)  //这里size指单个数据所占字节数大小
{
    for(int i=0;i<size;i++) //逐个字节交换
    {
        char temp=*buf1;
        *buf1=*buf2;
        *buf2=temp;
        buf1++;buf2++;
    }
}

int main()
{
    int arr[]={9,6,7,3,5,4,8,1,2};//测试一:对数组升序
    int len=sizeof(arr)/sizeof(int);
    bubble_qsort(arr,len,sizeof(arr[0]),cmp_int);
    printArr(arr,len);
    return 0;   
}

int cmp_int(const void* p1,const void* p2)//升序，降序调换顺序即可
{
    const int* ptr1=p1;
    const int* ptr2=p2;
    return (*ptr1)-(*ptr2);
}