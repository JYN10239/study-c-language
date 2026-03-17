#include<stdio.h>
double get_power(double num,int pow)
{
    double temp = 1;
    if(pow==0)
    {
        return temp=1;
    }
    int abs_pow = pow > 0 ? pow : -pow;
    for (int i = 1; i <= abs_pow; i++) 
    {
        temp *= num;
    }
    if(pow < 0)
    {
        temp = 1.0/temp;
    }
    return temp;
}
int main()
{
    char ch;
    while(1)
    {
        ch = getchar();
        if(ch == 'q')
        {
            break;
        }

        double num;
        int pow;
        

        if(ch == ' ') continue;
        
        ungetc(ch,stdin);

        scanf("%lf %d",&num,&pow);
        printf("%.3lf\n",get_power(num,pow));

        while(getchar() != '\n');
    }
    return 0;
}