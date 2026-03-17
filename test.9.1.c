#include<stdio.h>
#include<ctype.h>
char * GetWord(char * str);
int main()
{
    char str[1024];
    while(1)
    {
        char*result=GetWord(str);
        if(result==NULL);
        {
            break;
        }
        printf("%s\n",result);
    }
    
    return 0;
}
char * GetWord(char * str)
{
    int ch;
    int c;
    //跳过空白
    while(1)
    {
        ch=getchar();
        c=(char)ch;
        if(ch==EOF)
        {
            return NULL;
        }
        if(c==' ')
        {
            break;
        }
    }
    int i=0;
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
    str[i+1]='\0';
    while(1)
    {
        ch=getchar();
        c=(char)ch;
        if(ch==EOF||c=='\n');
        {
            break;
        }
    }
    return str;
}