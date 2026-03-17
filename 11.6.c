#include <stdio.h>
#include <string.h>

// 自定义s_gets：读取一行字符串，处理换行符，空行返回NULL
char *s_gets(char *str, int n) {
    char *ret = fgets(str, n, stdin);
    if (ret != NULL) {
        // 去除换行符
        char *newline = str;
        while (*newline != '\n' && *newline != '\0') {
            newline++;
        }
        if (*newline == '\n') {
            *newline = '\0';
        } else {
            // 输入超长时清空缓冲区
            while (getchar() != '\n') {
                continue;
            }
        }
        // 空行返回NULL
        if (str[0] == '\0') {
            return NULL;
        }
    }
    return ret;
}

// 实现string_in：找s2在s1中首次出现的地址+位置（位置从1开始）
char *string_in(const char *s1, const char *s2, int *pos) {
    char *found = strstr(s1, s2); // 利用strstr找首次出现地址
    if (found != NULL) {
        *pos = (found - s1) + 1; // 转换为1开始的位置
        return found;
    } else {
        *pos = -1;
        return NULL;
    }
}

int main() {
    char s1[20];  // s1数组长度为20
    char s2[5];   // s2数组长度为5
    int pos;      // 存储s2在s1中的位置

    // 循环读取输入，直到空行或文件末尾
    while (1) {
        // 读取s1（空行则退出）
        if (s_gets(s1, 20) == NULL) {
            break;
        }
        // 读取s2（空行则退出）
        if (s_gets(s2, 5) == NULL) {
            break;
        }

        // 调用string_in查找
        char *result = string_in(s1, s2, &pos);

        // 输出结果
        if (result != NULL) {
            printf("%s found in position %d\n", result, pos);
        } else {
            printf("%s not found\n", s2);
        }
    }

    return 0;
}