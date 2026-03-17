#include<stdio.h>
#define SIZE 10
int main()
{
    int i=0,base,n,j,num[20];
    scanf("%d",&n);
    scanf("%d",&base);
    do{
        i++;
        num[i]=n%base;
        n/=base;
    }
    while(n!=0);
    for(int j=i;j>0;j--)
    {
        printf("%d",num[j]);
    }
    return 0;
}