/*
以下程序的功能为：输入3个整数后，输出其中最大值。纠正程序中存在的错误，以实现其功能。

#include <stdio.h>

int main()

{  int a,b,c,max;

printf("please input 3 integers："); scanf("%d%d%d",&a,&b,&c);

max=a;

if (c>b)

{ if (b>a) max=c;

  else {if (c>a) max=b;}

printf("%d\n",max);

return 0;

}


【样例输入】

please input 3 integers: 2 5 6

【样例输出】

6


*/
#include <stdio.h>
int main()
{
    int a, b, c, max;

    printf("please input 3 integers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = a;

    if (b > max)
    {
        max = b;
    }
    if (c > max)
    {
        max = c;
    }

    printf("%d\n", max);
    return 0;
}