#include<stdio.h>
int main()
{
    //排序
    int a[11];

    for(int i =0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }

    
    int max_index,temp;
    for(int i = 0;i < 10 ;i++)
    {
        max_index=i;
        for(int j = i+1;j<10;j++)
        {
            if(a[max_index]<a[j])
            max_index = j;
        }   

        temp = a[i];
        a[i] = a[max_index];
        a[max_index] = temp;
    }

    printf("After sort,array a is :");
    for(int i =0;i<10;i++)
    {
        printf("%d ",a[i]);
        if(i==9)
        {
            printf("\n");
        }
    }

    //插入一个数值
    printf("Please input a number to insert into array a:\n");
    int num;
    scanf("%d",&num);
    a[10] = num;

    for(int i = 0;i < 11 ;i++)
    {
        max_index=i;
        for(int j = i+1;j<11;j++)
        {
            if(a[max_index]<a[j])
            max_index = j;
        }   

        temp = a[i];
        a[i] = a[max_index];
        a[max_index] = temp;
    }

    printf("After insert a new number,the sorted array a is :");
    for(int i =0;i<11;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}