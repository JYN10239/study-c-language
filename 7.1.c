//将用户输入的16进制整数转换为10进制整数
#include <stdio.h>
int main() {
    int hexNum;
    scanf("%x", &hexNum);
    printf("%u\n", hexNum);
    return 0;
}