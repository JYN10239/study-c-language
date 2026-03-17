#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

// 判断一个数是否是素数
bool is_prime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

// 获取小于等于n的所有素数，存入数组primes，返回素数个数
int get_primes(int n, int primes[]) {
    int count = 0;
    for (int i = 2; i <= n; i++) {
        if (is_prime(i)) {
            primes[count++] = i;
        }
    }
    return count;
}

int main() {
    char input[100];  // 存储输入的一行内容
    char *token;      // 分割字符串的指针
    int primes[1000]; // 存储素数的数组（足够大）

    // 读取一行输入
    fgets(input, sizeof(input), stdin);

    // 按空格分割字符串
    token = strtok(input, " ");
    while (token != NULL) {
        // 判断是否是结束符"q"
        if (strcmp(token, "q") == 0 || strcmp(token, "q\n") == 0) {
            break;
        }

        // 将字符串转换为整数
        int num = atoi(token);

        // 只处理大于等于2的正整数
        if (num >= 2) {
            int count = get_primes(num, primes);
            // 输出格式：个数:素数1 素数2 ...
            printf("%d:", count);
            for (int i = 0; i < count; i++) {
                printf("%d ", primes[i]);
            }
            printf("\n");
        }

        // 继续分割下一个token
        token = strtok(NULL, " ");
    }

    return 0;
}