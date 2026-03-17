#include<stdio.h>
#include<string.h>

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

char *s_gets(char *str, int n) {
    char *ret = fgets(str, n, stdin);
    if (ret != NULL) {
        // 去除换行符
        char *newline = str;
        while (*newline != '\n' && *newline != '\0') {
            newline++;
        }
        if (*newline == '\n') {
            *newline = '\0';
        } else {
            // 输入超过长度，清空缓冲区剩余字符
            while (getchar() != '\n') {
                continue;
            }
        }
        // 空行返回NULL
        if (ret==NULL) {
            return NULL;
        }
    }
    return ret;
}

int main()
{
    char s1[10];
    char s2[20];
    const int n =10;

    //循环读取输入直到末尾
    while(1)
    {
        if(s_gets(s1,10)==NULL)//读取第一行给s1赋值
        {
            break;
        }
        if (s_gets(s2, 20) == NULL) {
            break;
        }

        // 调用mystrcpy复制s2到s1
        mystrncpy(s1, s2, n);

        // 输出结果
        printf("s1: %s\n", s1);
        printf("s2: %s\n", s2);

    }
    


    return 0;
}