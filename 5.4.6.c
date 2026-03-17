/*
以下程序的功能为：判断从键盘上输入的一个字符，并按下列要求输出。

若该字符是数字，输出字符串”0-9”。

若该字符是大写字母，输出字符串”A-Z”。

若该字符是小写字母，输出字符串”a-z”。

若该字符是其他字母，输出字符串”!,@,...”。

补充完善程序以实现其功能。

#include <stdio.h>

main()
*/
#include <stdio.h>
int main()
{
    char c;
    
    scanf("%c", &c);

    if (c >= '0' && c <= '9')
    {
        printf("0-9\n");
    }
    else if (c >= 'A' && c <= 'Z')
    {
        printf("A-Z\n");
    }
    else if (c >= 'a' && c <= 'z')
    {
        printf("a-z\n");
    }
    else
    {
        printf("!,@,...\n");
    }

    return 0;
}
