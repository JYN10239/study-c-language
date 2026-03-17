#include<stdio.h>
int main()
{
    
    //定义第一个第二个数组
    int arr1[9];
    int arr2[9];
    for(int i = 0;i<8;i++)
    {
        scanf("%d",&arr1[i]);
        arr2[0] = arr1 [0];
        if(i>=1)
        {
            arr2[i] = arr2 [i - 1] + arr1[i];
            
        }
    }


    for(int i = 0;i<8;i++)
    {
        printf("%d ",arr2[i]);
    }
    return 0;
}