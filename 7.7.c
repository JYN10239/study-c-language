#include<stdio.h>
#include<math.h>
double function1(int n)
{
    double sum = 0;
    for(int i=1;i<=n;i++)
    {
        double temp = pow(1,i-1);
        sum = sum + temp*(1.0/i);
    }
    return sum;
}
double function2(int n)
{
    double sum = 0;
    for(int i=1;i<=n;i++)
    {
        double temp = pow(-1,i-1);
        sum = sum + temp*(1.0/i);
    }
    return sum;
}
int main()
{
    while(1)
    {
        int n;
        scanf("%d",&n);
        if(n<=0)
        {
            break;
        }
        else{
        double result1 = function1(n);
        double result2 = function2(n);

        printf("%.6lf %.6lf\n",result1,result2);}
    }
    return 0;
}