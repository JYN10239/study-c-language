#include<stdio.h>
#include<stdlib.h>
void*get_arr2d(double*arr,int n,int m);
void max2d(double*arr,int n,int m,double*max,double*min);
double average2d(double*arr,int n,int m,double max,double min);
int main()
{
    //定义行和列
    int n,m;
    scanf("%d %d",&n,&m);
    // 动态分配内存（适配任意N*M的数组）
    double *stuff = (double *)malloc(n * m * sizeof(double));
    if (stuff == NULL) {  // 内存分配失败的容错处理
        printf("内存分配失败！\n");
        return 1;
    }
    //获取数组
    get_arr2d(stuff,n,m);
    //得到最大值
    double max,min;
    max2d(stuff,n,m,&max,&min);
    //得到平均值
    double average = average2d(stuff,n,m,max,min);
    //输出
    printf("%.1lf %.1lf %.1lf",max,min,average);
    return 0;
}
//定义一个输入函数的数组
void*get_arr2d(double*arr,int n,int m)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            scanf("%lf",&arr[i*m+j]);
        }
    }
}

//定义一个获取最大值和最小值的函数（要返回两个值）
void max2d(double*arr,int n,int m,double*max,double*min)
{
    int total = n*m;
    *max = arr[0];
    *min = arr[0];
    for(int i =1;i<total;i++)
    {
        *max = *max>arr[i]?*max:arr[i];
        *min = *min<arr[i]?*min:arr[i];
    }
}

//得到去除值以后所有数据的平均值
double average2d(double*arr,int n,int m,double max,double min)
{
    int total = n*m;
    double sum = 0;
    // 累加所有元素的和
    for (int i = 0; i < total; i++) {
        sum += arr[i];
    }
    // 减去一个最大值和一个最小值，再除以剩余元素数（total-2）
    sum -= (max + min);
    return sum / (total - 2);
}
