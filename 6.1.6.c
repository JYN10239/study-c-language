#include<stdio.h>
int main()
{
    int friends_initial;
    int week = 0;
    scanf("%d",&friends_initial);
    while(friends_initial<=150)
    {
        friends_initial = (friends_initial-(week+1))*2;
        week++;
    }
    printf("%d %d\n",week,friends_initial);
    return 0;
}