#include<stdio.h>
int main()
{
    double left_money,take_money,tax;
    scanf("%lf %lf %lf",&left_money,&take_money,&tax);
    int year=0;
    while(left_money>0)
    {
        left_money=left_money+left_money*tax-take_money;
        year++;
    }
    printf("%d\n",year);
    return 0;
}