#include<stdio.h>
int main()
{
    char str[100];
    int count = 0;
    int i =0;

    while(i<99)
    {
        scanf("%c",&str[i]);
        if(str[i] == '#')
        {
            break;
        }
        i++;
    }

    for(i =0;str[i] != '\0' && str[i+1] != '\0';i++)
    {
        if(str[i] == 'e' && str[i+1] == 'i')
        {
            count ++;
        }
    }
    printf("%d",count);
    return 0;
}