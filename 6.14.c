#include<stdio.h>
int main()
{
    int i=0;
    int base,n;
    int num[20];
    scanf("%d",&n);
    scanf("%d",&base);
    do{
        num[i]=n%base;
        n=n/base;
        i++;
    }while(n!=0);
    for(i=i-1;i>=0;i--){
        printf("%d",num[i]);
    }
    return 0;
} 