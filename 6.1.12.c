#include<stdio.h>
int main()
{
    int num=900;
    for(;num<=1000;num++)
    {
        if(num%5==2&&num%7==3&&num%3==1)
        printf("%d\n",num);
    }
    return 0;
}