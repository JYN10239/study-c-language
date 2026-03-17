#include<stdio.h>
int main()
{
    int days_ori,days,week;
    while(1)
    {
        scanf("%d",&days_ori);
        if(days_ori <= 0)
        {
            break;
        }
        week=days_ori/7;
        days=days_ori%7;
        printf("%d %d\n",week,days);
    }
    return 0;
}