#include<stdio.h>
void input(int *number,int n);
void max_min_value(int *number,int n);
void output(int *number,int n );

int main()
{
    int a[10];
    printf("input 10 numbers:");
    input(a,10);
    max_min_value(a,10);
    printf("Now,they are:    ");
    output(a,10);
    return 0;
}

// 修正：输入时确保提示和输入顺序正确
void input(int *number,int n)
{
    int *p = number;
    for(int i = 0;i < n;i++)
    {
        // 直接用 p+i 作为地址，不需要额外变量
        scanf("%d", p+i);
    }
}

void max_min_value(int *number,int n)
{
    int *max, *min;
    int *p = number;

    // 1. 先找最大值，交换到末尾
    max = p;
    for(int i = 1; i < n; i++)
    {
        if(*(p+i) > *max)
            max = p+i;
    }
    // 交换最大值到末尾
    if(max != p + n - 1)
    {
        int t = *max;
        *max = *(p + n - 1);
        *(p + n - 1) = t;
    }

    // 2. 再找最小值（此时最大值已经在末尾，不影响最小值查找）
    min = p;
    for(int i = 1; i < n; i++)
    {
        if(*(p+i) < *min)
            min = p+i;
    }
    // 交换最小值到开头
    if(min != p)
    {
        int t = *min;
        *min = *p;
        *p = t;
    }
}

void output(int *number,int n)
{
    int *p = number;
    for(int i = 0;i < n;i++)
    {
        printf("%d ", *(p+i));
    }
}