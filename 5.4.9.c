/*
问题描述】输入一个字符，则立即判断：若是小写字母，则把它的大写形式显示输出，若是大写字母，则把它的小写形式显示输出，若是数字字符，则把该字符直接显示输出，其他字符显示输出“others”。

【输入形式】
【输出形式】
【样例输入输出1】

A

a
【样例输入输出2】

?

others
*/
#include <stdio.h>
int main()
{
    char ch;
    scanf("%c", &ch);

    if (ch >= 'a' && ch <= 'z')
    {
        ch = ch - ('a' - 'A');
        printf("%c\n", ch);
    }
    else if (ch >= 'A' && ch <= 'Z')
    {
        ch = ch + ('a' - 'A');
        printf("%c\n", ch);
    }
    else if (ch >= '0' && ch <= '9')
    {
        printf("%c\n", ch);
    }
    else
    {
        printf("others\n");
    }

    return 0;
}