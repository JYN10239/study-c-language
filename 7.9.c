#include<stdio.h>
int main()
{
    double money_save,money_take,interest;
    int years = 0;

    scanf("%lf %lf %lf",&money_save,&money_take,&interest);

    while(money_save>=0)
    {
        money_save = money_save + money_save * interest - money_take;
        years ++; 
    }

    printf("%d\n",years);
    return 0;
}