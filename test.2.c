/*
加密过程：
对于一个4位正整数，将每一位上的数字加7，然后对10取余替代原来的数字，
再将该4位整数进行左右两边数字互换，即第1位与第3位互换，第2位与第4位互换。
*/
#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int a[4];
    for(int i =0;i<4;i++)
    {
        a[i]=num%10;
        num=num/10;
    }
    for(int i=0;i<4;i++)
    {
        a[i] = (a[i]+7)%10;
    }
    int temp=0;
    temp=a[0];
    a[0]=a[2];
    a[2]=temp;

    temp=a[1];
    a[1]=a[3];
    a[3]=temp;
    int result=a[3]*1000+a[2]*100+a[1]*10+a[0];
    printf("%d",result);
    
    return 0;
}