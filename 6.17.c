#include<stdio.h>
#define M 2
#define N 3
int main()
{
    printf("Please input matrix A:\n");
    int a[M][N];
    int i,j;
    for(i=0;i<=M-1;i++){
        for(j=0;j<=N-1;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Please input matrix B:\n");
    int b[M][N];
    for(i=0;i<=M-1;i++){
        for(j=0;j<=N-1;j++){
            scanf("%d",&b[i][j]);
        }
    }
    int c[M][N];
    for(i=0;i<=M-1;i++){
        for(j=0;j<=N-1;j++){
            c[i][j]=a[i][j]+b[i][j];
        }
    }
    printf("Result matrix C is:\n");
    for(i=0;i<=M-1;i++){
        for(j=0;j<=N-1;j++){
            printf("%d",c[i][j]);
            if(j==0||j==1){
                printf("  ");
            }
            else{
                printf("\n");
            }
        }
    }
    return 0;
}
