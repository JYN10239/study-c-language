#include<stdio.h>
int main()
{
    char ch;
    ch='z';
    while(ch>='a')
    {
        printf("%3c",ch);
        ch--;
    }
    return 0;
}