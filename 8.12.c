#include<stdio.h>
#include<string.h>
int is_huiwen(char string[])
{
    int len = strlen(string);
    for(int i =0;i<len/2;i++)
    {
        if(string[i] != string[len - 1 - i])
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    char strs[5][20];
    int count = 0;

    printf("Please input 5 strings:\n");

    for(int i=0;i<5;i++)
    {
        scanf("%s",strs[i]);
    }

    printf("Huiwens are :\n");
    for(int i=0;i<5;i++)
    {
        if(is_huiwen(strs[i]))
        {
            printf("%s\n",strs[i]);
            count++;
        }
    }

    printf("num of Huiwens is :%d\n", count);

    return 0;
}