#include<stdio.h>
#define n 8
int main()
{
    int i;
    int x[n];
    int y[n]={0};
    for(i=0;i<8;i++){
        scanf("%d",&x[i]);
        if(i==0){
            y[i]=x[i];
        }
        else{
            y[i]=y[i-1]+x[i];
        }
        printf("%d",y[i]);
        if(i<7){
            printf(" ");
        }
    }
    return 0;
}  