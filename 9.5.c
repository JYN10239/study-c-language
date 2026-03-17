#include<stdio.h>
//分类函数
int Type(int money)
{
    if(money<=5000)
    {
        return 1;
    }
    if(money>5000 && money<=8000)
    {
        return 2;
    }
    if(money>8000 && money<15000)
    {
        return 3;
    }
    if(money>=15000)
    {
        return 4;
    }
}
int main()
{   
    int money,is_retire,type;
    double tax;
    printf("请输入您的收入和是否离退休人员（1表示是，0表示否）：");
    scanf("%d,%d",&money,&is_retire);
    type = Type(money);

    if(is_retire)
    {
        printf("免纳税！");
    }

    else
    {
        switch(type)
        {
            case 1:
            {
                tax=0;
                printf("免纳税！");
                break;
            }
            case 2:
            {
                tax=(money-5000)*0.03;
                printf("纳税金额为%.2lf",tax);
                break;
            }
            case 3:
            {
                tax=(money-8000)*0.1+3000*0.03;
                printf("纳税金额为%.2lf",tax);
                break;
            }
            case 4:
            {
                tax=(money-15000)*0.2+7000*0.1+3000*0.03;
                printf("纳税金额为%.2lf",tax);
                break;
            }
        }
        
    }
    
    return 0;
}