#include<stdio.h>
int main()
{
    double e_ori=1.0;
    int n=1;
    double product=1.0;

    while(1.0/product>=1e-5)
    {
        e_ori+=(1.0/product);
        n++;
        product*=n;
        
    }
    printf("%.5f\n",e_ori);
    return 0;
}