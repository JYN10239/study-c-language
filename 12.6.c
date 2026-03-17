#include<stdio.h>
#include<string.h>
void get_number(char*str,char*number_str);
void change(char*number_str,int* arr);
int main()
{
    char str[100] = {0};
    fgets(str,sizeof(str),stdin);
    char num[100];
    get_number(str,num);
    int arr[100] = {0};
    change(num,arr);
    int len =strlen(num);
    for(int i=0;i<len;i++)
    {
        printf("%d",arr[i]);
    }
    return 0;
}

//提取字符的函数
void get_number(char*str,char*number_str)
{
    char ch;//接收字符
    char*p=str;
    char*number_p = number_str;

    while(*p)
    {
        ch = *p;
        p++;
        if(ch>='0'&&ch<='9')
        {
            *number_p = ch;
            number_p++;
        }
    }
    *number_p='\0';

}

//转换成整数
void change(char*number_str,int* arr)
{
    char*p = number_str;
    int i=0;
    while(*p)
    {
        
        int ch =*p-'0';
        arr[i] = ch;
        p++;
        i++;
    }
}