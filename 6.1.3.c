#include<stdio.h>
int main()
{
    int m, n, r, k, t;
    scanf("%d%d", &m, &n);
    // 确保m >= n，为辗转相除做准备
    if(m < n)
    {
        t = m;
        m = n;
        n = t;
    }
    // 保存最初的m和n，用于后续计算最小公倍数
    int m_original = m;
    int n_original = n;
    // 辗转相除求最大公约数
    while(n != 0)
    {
        r = m % n;
        m = n;
        n = r;
    }
    // 最大公约数是m，最小公倍数是 原始m*原始n / 最大公约数
    k = m_original * n_original / m;
    printf("%d %d\n", m, k);
    return 0;
}
