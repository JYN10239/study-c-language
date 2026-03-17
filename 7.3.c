#include<stdio.h>
int main()
{
    int count=0;
    for(int i=1;i<1000;i++)
    {
        
        if(i<=9)
        {
            printf("%4d",i);
            count++;
        }
        else if(i>=10&&i<=99)
        {
            int single=i%10;
            int ten=(i/10)%10;
            if(single==ten)
            {
                printf("%4d",i);
                count++;
            }
        }
        else 
        {
            int single=i%10;
            
            int hundred=(i/100);
            if(single==hundred)
            {
                printf("%4d",i);
                count++;
            }
        }
        if(count%10==0)
        {
            printf("\n");
        }
    }
    return 0;
}