#include<stdio.h>
#include<ctype.h>
int main()
 {
    int i=0;
    int j=2;
    int k;
    int count=0;
    char ch;
    int num=0;
    do{
        ch=getchar();
        if(ch=='q'){
            break;
        }
        if(isspace(ch)){
            continue;
        }
        if(isdigit(ch)){
            num=ch-'0';
            for(j=2;j<=num;j++){
                for(k=2;k<j;k++){
                    if(j%k==0){
                        count++;
                    }
                }
                if(count==0){
                    i++;
                }
                count=0;
            }
            printf("%d:",i);
            for(j=2;j<=num;j++){
                for(k=2;k<j;k++){
                    if(j%k==0){
                        count++;
                    }
                }
                if(count==0){
                    int m=0;
                    m++;
                    printf("%d",j);
                    if(m!=i){
                        printf(" ");
                    }
                    if(m==i){
                        printf("\n");
                    }
                }
                count=0;    
            }
        }        
    }while(1);
    return 0;
}