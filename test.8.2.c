#include<stdio.h>
int main()
{
    int arr[11];
    for(int i=0;i<10;i++)
    {
        scanf("%d",&arr[i]);
    }
    int max_index;
    for(int j=0;j<10;j++)
    {
        max_index=j;
        for(int i=j+1;i<10;i++)
    {
        if(arr[max_index]<arr[i])
        {
            int temp_index=max_index;
            max_index=i;
            i=temp_index;
        }
    }
    int temp=arr[j];
        arr[j]=arr[max_index];
        arr[max_index]=temp;
    }
    for(int i=0;i<10;i++)
    {
        printf("%d ",arr[i]);
    }

    scanf("%d",&arr[11]);
    int change_index;
    for(int i=0;i<10;i++)
    {
        if(arr[i]<arr[11])
        {
            change_index=i;
            break;
        }
    }
    int change=arr[11];

    for(int i=10;i>change_index;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[change_index]=change;

    for(int i=0;i<11;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}