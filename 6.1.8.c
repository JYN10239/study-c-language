#include<stdio.h>

int main()
{
    char type;
    double money;
    double money_payment[100000];
    int count=0;
    while(1)
    {
        scanf("%c",&type);
        if(type=='q')
        {
            break;
        }
        getchar();
        count++;
        scanf("%lf",&money);
        getchar();
        switch(type)
        {
            case '1' :
                if(money<=17850)
                {
                money_payment[count]=money*0.15;
                }
                else{

                money_payment[count] = 0.15*17850+(money-17850)*0.28;
                }
                break;           
            case '2' :
            if(money<=23900) 
            {
                money_payment[count]=money*0.15;
            }
            else 
            {
                money_payment[count] = 0.15*23900+(money-23900)*0.28;
            }
            
            break;
            case '3' :
            if(money<=29750) 
            {
                money_payment[count]=money*0.15;
            }
            else 
            {
                money_payment[count] = 0.15*29750+(money-29750)*0.28;
            }
            
            break;
            case '4' :
            if(money<=14875) 
            {
                money_payment[count]=money*0.15;
            }
            else 
            {
                money_payment[count] = 0.15*14875+(money-14875)*0.28;
            }
            
            break;
        }
        
    }
    for(int i=1;i<=count;i++)
        {
        printf("$%.2lf\n",money_payment[i]);
        }
    return 0;
}