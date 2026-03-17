#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch='0';
    int i=0,j=0,m=0,n=0;
    while(ch!='#'){
        ch=getchar();
        j++;
        if(ch=='e'){
            m=j;
        }
        if(ch=='i'){
            n=j;
        }
        if(n-m==1){
            i++;
            m=0;
            n=0;
        }
    }
    printf("%d\n",i);
    return 0;
}