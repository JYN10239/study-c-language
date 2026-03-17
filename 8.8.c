#include<stdio.h>
#include<math.h>

int is_prime(int num)
{
    if(num <= 1)
    {
        return 0;
    }
    if(num == 2)
    {
        return 0;
    }
    if(num % 2 == 0)
    {
        return 0;
    }
    for(int i =3;i<=sqrt(num);i+=2)
    {
        if(num % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int get_num(int num)
{
    int temp=0,result=0;
    while(num != 0)
    {
        temp = num % 10;
        num = num/10;
        result = result*10 + temp;
    }
    return result;
}

int main()
{
    //定义原整数
    int num;
    scanf("%d",&num);

    //算出新的整数
    int result = get_num(num);
    if(is_prime(num))
    {
        if(is_prime(result))
        {
            printf("yes\n");
        }
        else
        {
            printf("no\n");
        }
    }

    else
    {
        printf("no\n");
    }
    return 0;
}