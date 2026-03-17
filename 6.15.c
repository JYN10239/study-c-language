#include <stdio.h>
#define N 4
#define M 4

int main()
{
    int i,j,k,flag1,flag2,a[N][M],max,maxj;
    for(i=0; i<N; i++)
        for(j=0; j<M; j++) 
            scanf("%d",&a[i][j]);
    
    flag2=0;
    for(i=0; i<N; i++)
    {
        max = a[i][0];
        maxj = 0;
        for(j=0; j<M; j++)
        {
            if(a[i][j] > max)
            {
                max = a[i][j];
                maxj = j;
            }
        }
        
        flag1 = 1;
        for(k=0; k<N; k++)
        {
            if(a[k][maxj] < max)
            {
                flag1 = 0;
                break;
            }
        }
        
        if(flag1)
        {
            printf("The saddle point is :a[%d][%d]=%d\n",i,maxj,max);
            flag2 = 1;
            break;
        }
    }
    
    if(!flag2)
        printf("There is no saddle point in the Matrix\n");
    
    return 0;
}