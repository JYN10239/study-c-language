#include<stdio.h>
#include<string.h>
//s_gets函数默写
char * s_gets(char*str,int n)
{
    char*ret = fgets(str,n,stdin);
    if(ret!=NULL)
    {
        //去除换行符
        char*newline = str;
        while(*newline!='\n'&&*newline!='\0')
        {
            newline++;
        }
        if(*newline=='\n')
        {
            *newline='\0';
        }
        else
        {
            while(getchar()!='\n')
            {
                continue;
            }
        }
        if (str[0] == '\0')
        {
            return NULL;
        }
    }
    return ret;
}

void string_reverse(const char*s,char*sReverse)
{
    int len = strlen(s);
    for(int i=0;i<len;i++)
    {
        sReverse[i] = s[len-i-1];
    }
    sReverse[len] = '\0';
    
}

int main()
{
    char s[20];
    char sReverse[20];
    while(1)
    {
        if(s_gets(s,20)==NULL)
        {
            break;
        }
        
        string_reverse(s,sReverse);
        printf("%s\n",sReverse);
    }
    return 0;
}