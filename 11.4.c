#include <stdio.h>
#include <stdbool.h>
#include <string.h>

// 自定义s_gets函数：读取一行字符串（最多n-1字符），处理换行符，空行返回NULL
char *s_gets(char *str, int n) {
    char *ret = fgets(str, n, stdin);
    if (ret != NULL) {
        // 去除换行符
        char *newline = str;
        while (*newline != '\n' && *newline != '\0') {
            newline++;
        }
        if (*newline == '\n') {
            *newline = '\0'; // 替换换行符为结束符
        } else {
            // 输入超过长度，清空缓冲区剩余字符
            while (getchar() != '\n') {
                continue;
            }
        }
        // 空行（仅输入回车）返回NULL
        if (str[0] == '\0') {
            return NULL;
        }
    }
    return ret;
}

// 题目要求的is_within函数：判断字符c是否在字符串str中
bool is_within(const char *str, char c) {
    while (*str != '\0') {
        if (*str == c) {
            return true;
        }
        str++;
    }
    return false;
}

int main() {
    char str[81]; // 最多存储80个字符（+结束符'\0'）
    char ch;

    // 循环读取：先读字符串，再读字符，直到空行/文件末尾
    while (s_gets(str, 81) != NULL) {
        // 读取目标字符（处理字符后的换行符）
        ch = getchar();
        // 清空字符行的剩余内容（如输入字符后多敲的内容）
        while (getchar() != '\n') {
            continue;
        }

        // 调用is_within判断并输出结果
        if (is_within(str, ch)) {
            printf("%c found\n", ch);
        } else {
            printf("%c not found\n", ch);
        }
    }

    return 0;
}