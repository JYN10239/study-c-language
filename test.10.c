#include<stdio.h>
#include<string.h>
void * mystrncpy(char *s1,  char *s2, int n); 
char*s_gets(char*str,int n);
int main()
{
    char s1[20];
    char s2[20];
    int n=10;
    
    while(1)
    {
        char*ret1=s_gets(s1,20);
        char*ret2=s_gets(s2,20);
        if(ret1==NULL)
    {
        break;
    }
    if(ret2==NULL)
    {
        break;
    }
        mystrncpy(s1,s2,n);
        printf("s1: %s\n",s1);
        printf("s2: %s\n",s2);
    }
    
    return 0;
}
void * mystrncpy(char *s1,  char *s2, int n)
{
    
    char*p1=s1;
    char*p2=s2;
    int len1=strlen(s1);
    int len2=strlen(s2);
    //初始化s1
    for(int i=0;i<len1;i++)
    {
        *(p1+i)='\0';
    }
    //copy
    //s2中字符多于n,将n-1个字符给s1
    if(len2>=n)
    {
        for(int i=0;i<n;i++)
        {
            *(p1+i)=*(p2+i);
        }
        *(p1+n)='\0';
    }
    //s2中字符数少于n，将全部赋给s1
    if(len2<n)
    {
        for(int i=0;i<len2;i++)
        {
            *(p1+i)=*(p2+i);
        }
    }
}
char*s_gets(char*str,int n)
{
    char*ret=fgets(str,n,stdin);
    if(ret==NULL)
    {
        return NULL;
    }
    char*newline=str;
    while(*newline)
    {
        if(*newline=='\n')
        {
            *newline=='\0';
        }
        newline++;
    }
    
    return ret;
}