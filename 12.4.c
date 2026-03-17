#include<stdio.h>

//指针函数返回数组
int*exchange(int*str,int n,int m)
{
    //处理m超过n的情况（取模）
    m = m%n;
    //定义指向第一个元素位置的指针
    int *p=str;
    //一个新的数组用于储存最后m个数
    int temp[m];
    int*temp_p = temp;

    for (int i = 0; i < m; i++) {
        // 原数组最后m个元素的位置：n-m + i
        *(temp_p + i) = *(p + (n - m) + i);
    }
    //将原数组中的数字后移m位
    for(int i=n-1;i>=m;i--)
    {
        *(p+i)=*(p+i-m);
    }

    //将temp中的m个元素放到原数组前m位
    for(int i=0;i<m;i++)
    {
        *(p+i)=*(temp_p+i);
    }
    return str;
}
int main()
{
    printf("how many numbers?");
    int n;
    scanf("%d",&n);
    
    printf("input %d numbers:\n",n);
    int str[100];
    for (int i = 0; i < n; i++)
    {
        /* code */
        scanf("%d",&str[i]);
    }
    printf("how many place you want move?");
    int m;
    scanf("%d",&m);
    exchange(str,n,m);
    printf("Now,they are:\n");
    for (int i = 0; i < n; i++)
    {
        /* code */
        printf("%d ",str[i]);
    }
    
    return 0;
}