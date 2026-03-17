#include<stdio.h>
int main()
{
    int i;//记为年份
    double checkin;
    double takeout;
    double bonus;
    scanf("%lf %lf %lf",&checkin,&takeout,&bonus);
    for(i=0;checkin>takeout;i++){
        checkin=checkin*(1+bonus);
        checkin=checkin-takeout;
    }
    i++;
    printf("%d",i);
    return 0;
}