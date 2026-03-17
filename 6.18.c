#include<stdio.h>
#define n 5
int main()
{
    int a[n][n],i,j,k,b[25];
    int sum1=0,sum2=0;
    for(k=0;k<25;k++){
        scanf("%d",&b[k]);
    }
    for(k=0;k<25;k++){
        i=k/5;
        j=k%5;
        a[i][j]=b[k];
    }
    for(i=0;i<n;i++){
        sum1=sum1+a[i][i];
    }
    for(i=0;i<n;i++){
        sum2=sum2+a[i][n-1-i];
    }
    printf("生成的5阶矩阵如下：\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("        %d",a[i][j]);
            if(j==4){
                printf("\n");
            }
        }
    }
    printf("主对角线元素之和%d\n",sum1);
    printf("副对角线元素之和%d\n",sum2);
    return 0;
}