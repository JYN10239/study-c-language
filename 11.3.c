#include<stdio.h>
#include<string.h>
//定义函数
void FindChar(const char * str,char c)
{
    int count = 0;//出现次数
    int index[100];//存储出现的位置
    int pos =0;//字符串当前遍历的位置

    while(1)
    {
        if(str[pos]=='\0')
        {
            break;
        }
        if(str[pos]==c)
        {
            index[count] = pos+1;
            count++;
        }
        pos++;
    }

    printf("%d ",count);
    for(int i =0;i<count;i++)
    {
        printf("%d ",index[i]);
    }
    printf("\n");
}
int main()
{
    char str[100];
    char c;
    while(scanf("%s %c",str,&c)==2)
    {
        FindChar(str,c);
    }
    
    return 0;
}