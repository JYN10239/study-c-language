#include<stdio.h>
#include<stdlib.h>

//从输入中读取n个字符，存入str，不足n个则返回
char*GetNChar(char*str,int n)
{
    int count = 0;
    int ch;
    //逐个读取字符直到读满n个或到达文件末尾
    while(count<n)
    {
        ch = getchar();
        if(ch == EOF)
        {
            return NULL;
        }
       str[count]=(char)ch;
        count ++;
    }
    str[n] = '\0';
    return str;
}

int main()
{
    int n;
    scanf("%d",&n);
    while(getchar()!='\n');

    char *buf=(char*)malloc((n+1)*sizeof(char));
    if(buf == NULL)
    {
        return 1;
    }

    char*result = GetNChar(buf,n);
    if(result!=NULL)
    {
        printf("%s\n",result);
    }
    else
    {
        printf("NULL\n");
    }
    free(buf);
    return 0;
}