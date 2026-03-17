#include<stdio.h>
# define max 10000
int main()
{
    int a,n;
    scanf("%d %d",&a,&n);
    int num[max];
    num[0]=a;
    int sum=0;
    for(int i=1;i<n;i++)
    {
        num[i]=num[i-1]*10+a;
    }
    for(int i=0;i<n;i++)
    {
        sum=sum+num[i];
    }
    for(int i=0;i<n;i++)
    {
        if(i==n-1)
        {
            printf("%d",num[i]);
        }
        else{
            printf("%d+",num[i]);
        }
    }
    printf("=%d",sum);
    return 0;
}


