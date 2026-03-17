#include<stdio.h>
int main(){
    char input[20];
    int weight=0,sum_weight=0;
    double price=0.0,tran=0.0,discount=0.0,arti=0.0;
    while(1){
        scanf("%s",input);
        if(input[0]=='q'||input[0]=='Q'){
            break;
    }
        else{
            scanf("%d",&weight);
        }
        switch(input[0]){
            case 'a':
            case 'A':
            price+=(weight*1.25);
            break;
            case 'b':
            case 'B':
            price+=(weight*0.65);
            break;
            case 'c':
            case 'C':
            price+=(weight*0.89);
            break;
        }
        sum_weight+=weight;
        while(getchar()!='\n'){
            continue;
        }
    }
    if(sum_weight<=5){
        tran=3.5;
    }
    else if(sum_weight>5&&sum_weight<=20){
        tran=10.0;
    }
    else{
        tran=8.0+sum_weight*0.1;
    }
    if(price>=100){
        discount=price*0.05;
    }
    arti=price+tran-discount;
    printf("$%.2f $%.2f $%.2f $%.2f\n",price,tran,discount,arti);
    return 0;
}
