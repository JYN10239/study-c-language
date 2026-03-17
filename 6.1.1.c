#include<stdio.h>
int main()
{
    double C;
    int result;
    while((result = scanf("%lf",&C)==1))
    {
        double F=1.8*C+32.0;
        printf("%.1f ",F);
    }
    return 0;
}