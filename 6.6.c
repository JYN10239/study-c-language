#include<stdio.h>
int main()
{
    char ch;
    double a,b,sum;
    while(1){
        ch=getchar();
        if(ch!='Q'&&ch!='q'&&ch!='a'&&ch!='A'&&ch!='s'&&ch!='S'&&ch!='m'&&ch!='M'&&ch!='d'&&ch!='D'){
            printf("invalid\n");
            break;
        }
        else if(ch=='q'||ch!='Q'){
            break;
        }
        else{
            if(scanf("%lf %lf",&a,&b)==2){
                switch(ch){
                    case 'a':
                    case 'A':
                    sum=a+b;
                    break;
                    case 's':
                    case 'S':
                    sum=a-b;
                    break;
                    case 'm':
                    case 'M':
                    sum=a*b;
                    break;
                    case 'd':
                    case 'D':
                    if(b!=0){
                        sum=a/b;
                        break;
                    }
                }
                printf("%.2f\n",sum);
            }
            else{
                printf("invalid\n");
            }    
        }
    }
    return 0;
}