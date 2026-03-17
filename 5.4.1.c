//【问题描述】从键盘上输入3个整数，输出这3个整数的和、平均值（保留两位小数）、积、最小值以及最大值【样例输出】Sum=12,Average=4.00,product=60,Min=3,Max=5
#include <stdio.h>
int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int sum = a + b + c;
    double average = sum / 3.0;
    int product = a * b * c;

    int min = a;
    if (b < min) min = b;
    if (c < min) min = c;

    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    printf("Sum=%d,Average=%.2f,product=%d,Min=%d,Max=%d\n", sum, average, product, min, max);

    

    return 0;
}