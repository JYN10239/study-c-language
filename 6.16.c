#include<stdio.h>
#define num(b)(sizeof(b)/sizeof(b[0]))
int main()
{
    char a[]={'A','B','C','D','E','F','G','H','I','J','K'};
    char x;
    int i,n;
    printf("ABCDEFGHIJK\n");
    for(n=1;n<=num(a)-1;n++){
        x=a[num(a)-1];
        for(i=num(a)-1;i>=1;i--){
            a[i]=a[i-1];
        }
        a[0]=x;
        for(i=0;i<=num(a)-1;i++){
            printf("%c",a[i]);
        }
        printf("\n");
    }
    return 0;
}