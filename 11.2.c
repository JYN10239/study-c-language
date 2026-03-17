#include<stdio.h>
#include<ctype.h>

//定义函数
char*GetWord(char*str)
{
    int ch;
    int count = 0;
    //跳过每行前面的空白
    while(1)
    {
        ch = getchar();
        if(ch==EOF)
        {
            return NULL;
        }
        if(!isspace(ch))
        {
            break;
        }
    }

    //读取第一个单词
    while(1)
    {
        str[count] = (char)ch;
        count++;

        ch = getchar();
        if(isspace(ch)||ch==EOF)
        {
            break;
        }
    }

    //舍弃后面的单词
    while(1)
    {
        if(ch=='\n'||ch==EOF)
        {
            break;
        }
        ch = getchar();
    }

    //加上中止
    str[count]='\0';
    //返回
    return str;
}
int main()
{
    char buf[101];

    while(1)
    {
        char*result = GetWord(buf);
        if(result==NULL)
        {
            break;
        }
        printf("%s\n",result);
    }
    return 0;
}