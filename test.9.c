#include<stdio.h>
#include<ctype.h>
char*GetWord(char*str)
{
    int c;
    int i=0;
    //跳过空格，若为文件结尾则返回空指针
    while(1)
    {
        c=getchar();
        if(c==EOF)
        {
            return NULL;
        }
        if(c!=' ')
        {
            break;
        }
    }
    //存储
    while(1)
    {
        str[i]=(char)c;
        c =getchar();
        if(isspace(c)||c==EOF)
        {
            break;
        }
        i++;
    }
    //舍弃掉后面的
    while(1)
    {
        if(c=='\n'||c==EOF)
        {
            break;
        }
        c=getchar();

    }
    str[i+1]='\0';
    return str;
}
int main()
{
    char str[1024];
    while(1)
    {
        char*ret=GetWord(str);
        if(ret==NULL)
        {
            break;
        }
        printf("%s\n",ret);
    }
    return 0;
}