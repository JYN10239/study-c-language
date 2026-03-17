#include<stdio.h>
int main()
{
    int c;
    int single=0;
    int word=0;
    while((c=getchar())!=EOF)
    {

        char ch = (char)c;
        // while(ch=='\n');
        //统计总共的字母数
        if(ch!='.'&&ch!=','&&ch!=' ')
        {
            single++;
        }

        //统计总共的单词数
        if(ch==' '||ch==','||ch=='.')
        {
            word++;
        }   
    }
    printf("%d",single/word);
    return 0;
}