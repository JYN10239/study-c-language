#include <stdio.h>

// 循环计算第n个斐波那契数
int Fibonacci(int n) {
    if (n <= 2) {
        return 1;  // 斐波那契数定义：第1、2个都是1
    }
    int a = 1, b = 1, c;
    for (int i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int num;
    // 循环读取输入的多个正整数（以空格分隔）
    while (scanf("%d", &num) == 1) {
        printf("%d\n", Fibonacci(num));
    }
    return 0;
}