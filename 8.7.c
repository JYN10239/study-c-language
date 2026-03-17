#include<stdio.h>
int power10(int i) {
    int res = 1;
    for (; i > 0; i--) {
        res *= 10;
    }
    return res;
}
    
int to_base_n(int n,int base)
{
    int temp;
    int i =0,count = 0;
    int a[20];
    int result = 0;

    while(n != 0)
    {
        temp = n % base;
        n = n/base;

        a[i] = temp;

        i++;
        count++;
    }

    for(int i=0;i<count;i++)
    {
        result = result + a[i]*power10(i);
    }
    
    return result;
}
int main()
{
    char ch;
    int n;
    int base;

    while(1)
    {
        ch = getchar();
        if(ch == 'q')
        {
            break;
        }
        if(ch == ' ')
        {
            continue;
        }
        ungetc(ch,stdin);

        scanf("%d %d",&n,&base);
        printf("%d\n",to_base_n(n,base));

        while(getchar() != '\n');
    }
    
    return 0;
}