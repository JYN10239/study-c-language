#include<stdio.h>
//最大值函数
int Max(int arr[10])
{
    int max = arr[0];
    for(int i =1;i<10;i++)
    {
        if(max<arr[i])
        {
            max = arr[i];
        }
    }
    return max;
}
//最大值的索引
int Max_index(int arr[10],int max)
{
    int max_index;
    for(int i =0;i<10;i++)
    {
        if(arr[i]==max)
        {
            max_index=i;
        }
    }
    return max_index;
}

//最小值函数
int Min(int arr[10])
{
    int min = arr[0];
    for(int i =1;i<10;i++)
    {
        if(min>arr[i])
        {
            min = arr[i];
        }
    }
    return min;
}
//最小值的索引
int Min_index(int arr[10],int min)
{
    int min_index;
    for(int i =0;i<10;i++)
    {
        if(arr[i]==min)
        {
            min_index=i;
        }
    }
    return min_index;
}
int main()
{
    int arr[10];
    
    for(int i =0;i<10;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Before change the max and min's position:\n");
     for(int i =0;i<10;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    
    //获得最大值
    int max,min;
    max = Max(arr);
    min = Min(arr);
    //获得索引
    int max_index = Max_index(arr,max);
    int min_index = Min_index(arr,min);
    //交换位置
    int temp;
    temp = arr[max_index];
    arr[max_index]=arr[min_index];
    arr[min_index]=temp;

    printf("After change the max and min's position:\n");

    for(int i =0;i<10;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}