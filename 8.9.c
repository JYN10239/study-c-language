#include<stdio.h>
int is_leapyear(int year)
{
    if((year % 4 == 0 && year % 100 != 0)||(year % 400 == 0))
    {
        return 1;
    }

    else
    {
        return 0;
    }
}
int main()
{
    printf("请输入年份信息：\n");
    int year;
    scanf("%d",&year);

    if(is_leapyear(year))
    {
        printf("2月份天数是29天\n");
    }
    else{
        printf("2月份天数是28天\n");
    }
    return 0;
}