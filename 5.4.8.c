/*
【问题描述】从键盘上输入一个数字0-6，输出相应星期几的英文单词，其中数字0对应Sunday，数字1-6对应Monday-Saturday，如果输入的不是0-6的数字，则显示错误信息。

【样例输入1】

Input the week number(0-6):

0

【样例输出1】

Sunday

【样例输入2】

Input the week number(0-6):

9

【样例输出2】

Input Operator error!

编程语言

*/
#include <stdio.h>
int main()
{
    int n;
    printf("Input the week number(0-6):\n");
    scanf("%d", &n);
    switch (n)
    {
        case 0:
            printf("Sunday\n");
            break;
        case 1:
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        case 4:
            printf("Thursday\n");
            break;
        case 5:
            printf("Friday\n");
            break;
        case 6:
            printf("Saturday\n");
            break;
        default:
            printf("Input Operator error!\n");
            break;
    }
    return 0;
}