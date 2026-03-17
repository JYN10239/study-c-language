#include <stdio.h>
#include <string.h>

// 自定义myatoi：纯数字字符串转整数，非纯数字返回0
int myatoi(char *s, int slen) {
    // 步骤1：检查字符串是否为纯数字
    for (int i = 0; i < slen; i++) {
        if (s[i] < '0' || s[i] > '9') {
            return 0; // 存在非数字字符，返回0
        }
    }
    // 步骤2：将纯数字字符串转换为整数
    int result = 0;
    for (int i = 0; i < slen; i++) {
        result = result * 10 + (s[i] - '0'); // 逐位累加（字符转数字：'0'的ASCII值减去）
    }
    return result;
}

int main() {
    char s[8]; // 字符串数组长度为8（最多存7个有效字符+结束符'\0'）
    // 循环读取字符串（以空格/换行分隔），直到文件末尾
    while (scanf("%s", s) != EOF) {
        int len = strlen(s); // 获取当前字符串的有效长度
        int num = myatoi(s, len); // 调用自定义myatoi
        printf("%d\n", num); // 每行输出转换结果
    }
    return 0;
}