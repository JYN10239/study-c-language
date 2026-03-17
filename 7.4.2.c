/*
【问题描述】求任意n位数的Armstrong数，Armstrong数具有如下特征：一个n位数等于其各位数的n次方之和。

例如，153=13+53+33     1634=14+64+34+44

【输入形式】位数n
【输出形式】n位数的Armstrong数

【样例输入】

3

【样例输出】

153

370

371

407

【样例说明】表示根据位数3，输出3位数中所有的Armstrong数
*/
#include<stdio.h>
#include<math.h>
#define max  1000
int num[max];
int num2[max];
int main()
{
    
    //得到位数
    int n;
    scanf("%d",&n);
    //得到该位数的最小数
    int num1=1;
    for(int i=1;i<n;i++)
    {
        num1*=10;
    }
    //得到该位数的所有数
    for(int k=num1;k<=num1*10-1;k++)
    {
        int sum=0;
        int temp=k;
        //得到每一位
        for(int i=0;i<n;i++)
        {
            num[i]=temp%10;
            temp/=10;
        }
        for(int i=0;i<n;i++)
        {
            sum+=pow(num[i],n);
        }
        if(sum==k)
        {
            printf("%d\n",k);
        }
    }
    
    
    return 0;
}