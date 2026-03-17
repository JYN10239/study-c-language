#include <stdio.h>
#include <stdlib.h>

int main()
{
    int b[10],i,j,a[10],t;
    for(i=0;i<10;i++)
        {scanf("%d",&b[i]);
        a[i]=b[i];}
    for(j=0;j<9;j++)
        for(i=0;i<9-j;i++)
        if(b[i]>b[i+1])
    {
        t=b[i];
        b[i]=b[i+1];
        b[i+1]=t;

    }
    for(i=0;i<10;i++)
        printf("%d ",b[i]);
        printf("\n");
     for(j=0;j<9;j++)
        for(i=j;i>0;i--)
        if(a[i]<a[i-1])
    {
        t=a[i];
        a[i]=a[i-1];
        a[i-1]=t;

    }
    for(i=0;i<10;i++)
        printf("%d ",a[i]);
    return 0;
}
