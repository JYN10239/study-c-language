#include<stdio.h>
//定义一个函数
int floorFunc(double m)
{
    return (int)m;
}
int main()
{
    printf("input year:\n");
    int X,Y,W;
    scanf("%d",&Y);
    int a=floorFunc((double)(Y-1)/4);
    int b=floorFunc((double)(Y-1)/100);
    int c=floorFunc((double)(Y-1)/400);

    X=Y-1+a-b+c+1;
    W=X-floorFunc((double)X/7)*7;

    printf("%d\n",W);

    return 0;
}