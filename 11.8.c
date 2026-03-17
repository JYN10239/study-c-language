#include <stdio.h>
#include <string.h>

// 优化点1：用strchr快速找换行符（库函数是编译优化过的，比手动遍历快）
char *s_gets(char *str, int n) {
    if (str == NULL || n <= 1) return NULL; // 防御性检查（仅1行）
    
    char *ret = fgets(str, n, stdin);
    if (ret == NULL) return NULL;

    // 快速去除换行符（替代手动while遍历）
    char *nl = strchr(str, '\n');
    if (nl != NULL) {
        *nl = '\0';
    } else {
        // 优化点2：清空缓冲区时用int接收（避免char截断EOF），逻辑更简洁
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);
    }

    // 空行判断（极简写法）
    return (str[0] == '\0') ? NULL : ret;
}

// 优化点3：drop_space保持双指针，但精简变量命名和逻辑（无冗余操作）
void drop_space(char *s) {
    char *d = s; // 目标指针（存储非空格字符）
    while (*s) { // 等价于*s != '\0'，更简洁
        if (*s != ' ') *d++ = *s; // 非空格则复制，指针直接自增
        s++;
    }
    *d = '\0'; // 仅1行补结束符
}

int main() {
    char s[81];
    // 优化点4：精简循环逻辑（无冗余while(1)）
    while (s_gets(s, 81)) {
        drop_space(s);
        printf("%s\n", s);
    }
    return 0;
}