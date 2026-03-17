#include<stdio.h>
int main()
{
    int grade;
    int count = 0;
    while(1)
    {
        scanf("%d",&grade);
        if(grade<0)
        {
            break;
        }

        if(grade<60)
        {
            count++;
        }
        
    }
    printf("%d\n",count);
    return 0;
}