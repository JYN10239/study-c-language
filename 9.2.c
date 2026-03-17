#include<stdio.h>
#include<string.h>
#define ARR_SIZE 80
void Inverse(char str[])
{
    int len,i = 0,j;
    char temp;
    len = strlen(str);
    for(j=len - 1;i<j;i++,j--)
    {
        temp = str[j];
        str[j]=str[i];
        str[i]=temp;
    }
}
int main()
{
    char str[ARR_SIZE];
     printf("Please enter a string: ");

   gets(str);           //输入字符串

   Inverse(str); //逆序字符串

   printf("The inversed string is :");
   puts(str); //输出字符串
    return 0;
}