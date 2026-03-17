#include<stdio.h>
#include<math.h>
int is_prime(int n)
{
    if(n==1) return 0;
    if(n==2) return 1;
    if(n%2==0) return 0;
    for(int i=3;i<sqrt(n);i+=2)
    {
        if(n%i==0) return 0;
    }
    return 1;
}
int main()
{
    char c;
    while((c=getchar())!='q')
    {
        int prime[100];
        int index =0;
        int count =0;
        int n = c-'0';
        for(int i=1;i<=n;i++)
        {
            if(is_prime(n))
            {
                count++;
                prime[index]=i;
                index++;
            }
        }
        printf("%d:",count);
        //再输出素数
        for(int m = 0;m<index;m++)
            {
                printf("%d ",prime[m]);
            }
        printf("\n");
    }
    return 0;
}