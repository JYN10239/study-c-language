#include<stdio.h>
int main()
{
    int n;
    double sum1,sum2;
    while(scanf("%d",&n)&&n>0){
        sum1=0;
        sum2=0;
        for(int i=1;i<=n;i++){
            double temp=1.0/i;
            sum1+=temp;
            if(i%2==1){
                sum2+=temp;
            }else{
                sum2-=temp;
            }
        }
        printf("%.6f %.6f\n",sum1,sum2);
    }
    return 0;
}