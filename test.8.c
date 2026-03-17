#include<stdio.h>
int main()
{
    // 1. 输入数组
    int arr[20];
    for(int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }

    // 2. 选择排序（从大到小）
    int* p = arr;
    for(int i = 0; i < 10; i++)
    {
        int maxIndex = i; // 记录“最大值的下标”（不是值）
        // 找i后面的最大值下标
        for(int j = i+1; j < 10; j++)
        {
            if(*(p + j) > *(p + maxIndex))
            {
                maxIndex = j; // 更新下标
            }
        }
        // 交换i和maxIndex位置的元素（用下标，不会重复）
        int temp = *(p + i);
        *(p + i) = *(p + maxIndex);
        *(p + maxIndex) = temp;
    }

    // 3. 输出排序后的数组
    printf("After sort,array a is :");
    for(int i = 0; i < 10; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Please input a number to insert into array a:\n");
    int insert_word;
    scanf("%d",&insert_word);
    arr[11]=insert_word;
    int inserindex=10;
    for(int i=0;i<10;i++)
    {
        if(insert_word>arr[i])
        {
            inserindex=i;
            break;
        }
    }
    //挪动元素
    for(int i=10;i>inserindex;i--)
    {
        arr[i]=arr[i-1];
    }
    //插入新数
    arr[inserindex]=insert_word;

    //printf
    printf("After insert a new number,the sorted array a is :");
    for(int i=0;i<11;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}