#include<stdio.h>
int main()
{
    int i,j,z;
    int a[9]={1,2,3,4,5,6,7,8,9};
    printf("\n");
    for(i=0;i<9;i++){
        for(j=0;j<9;j++){
            z=a[i]*a[j];
            printf("%d*%d=%d",a[i],a[j],z);
            if(j!=8){
                if(z/10==0){
                    printf("  ");
                }else{
                    printf(" ");
                }
            }
            else{
                printf("\n");
            }
        }
    }
    return 0;
}