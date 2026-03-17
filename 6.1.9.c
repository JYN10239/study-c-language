#include <stdio.h>

int main() {
    int n, i = 0, binary[32]; // 因为1000的二进制最多需要10位，这里用32位足够存储
    scanf("%d", &n);
    
    // 特殊情况，n为0时直接输出0
    if (n == 0) {
        printf("0");
        return 0;
    }
    
    // 除2取余过程
    while (n > 0) {
        binary[i] = n % 2;
        n = n / 2;
        i++;
    }
    
    // 倒序输出余数，得到二进制数
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
    
    return 0;
}