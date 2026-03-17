//【问题描述】实现大写字母的循环移动加密。输入一个大写字母，得到其ASCII码值减2对应的那个字母，
//比如输入‘C’，得到‘A’。而当输入‘A’时，应该得到‘Y’。
#include<stdio.h>
int main()
{
    char up;
    scanf("%c",&up);
    int n;
    n = (up-'A'-2+26)%26;

    printf("%c->%c",up,'A'+n);
    return 0;
}