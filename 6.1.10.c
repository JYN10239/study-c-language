#include<stdio.h>
int main()
{
    //得到F的序数：6
    char ch;
    scanf("%c",&ch);
    int n = ch-'A'+1;
    //6*11
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            printf(" ");
        }
        for(int j=0;j<i+1;j++)
        {
            printf("%c",'A'+j);
        }
        for(int j=i-1;j>=0;j--)
        {
            printf("%c",'A'+j);
        }
        printf("\n");
    }
    for(int i=n-2;i>=0;i--)
    {
        for(int j=0;j<n-i-1;j++)
        {
            printf(" ");
        }
        for (int j = 0; j <= i; j++) {
            printf("%c", 'A' + j);
        }
         for (int j = i - 1; j >= 0; j--) {
            printf("%c", 'A' + j);
        }
        printf("\n");
    }
    return 0;
}