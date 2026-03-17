#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// 定义字符串数组长度（每个字符串最长130字符）
#define MAX_LEN 130
// 最多读取10个字符串
#define MAX_NUM 10

// 按ASCII顺序排序（选择排序）
void string_sort_ascii(char *strings[], int num) {
    int i, j, min_idx;
    char *temp;
    for (i = 0; i < num - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < num; j++) {
            // 比较字符串ASCII顺序
            if (strcmp(strings[j], strings[min_idx]) < 0) {
                min_idx = j;
            }
        }
        // 交换最小元素到当前位置
        temp = strings[i];
        strings[i] = strings[min_idx];
        strings[min_idx] = temp;
    }
}

// 按字符串长度递增排序（选择排序）
void string_sort_strlen(char *strings[], int num) {
    int i, j, min_idx;
    char *temp;
    for (i = 0; i < num - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < num; j++) {
            // 比较字符串长度
            if (strlen(strings[j]) < strlen(strings[min_idx])) {
                min_idx = j;
            }
        }
        // 交换最小长度元素到当前位置
        temp = strings[i];
        strings[i] = strings[min_idx];
        strings[min_idx] = temp;
    }
}

// 获取字符串第一个单词的长度
int get_first_word_len(char *str) {
    int len = 0;
    // 跳过开头的空白字符
    while (*str != '\0' && (*str == ' ' || *str == '\t')) {
        str++;
    }
    // 统计第一个单词的长度（遇到空白或结束则停止）
    while (*str != '\0' && *str != ' ' && *str != '\t') {
        len++;
        str++;
    }
    return len;
}

// 按第一个单词长度递增排序（选择排序）
void string_sort_wordlen(char *strings[], int num) {
    int i, j, min_idx;
    int len_j, len_min;
    char *temp;
    for (i = 0; i < num - 1; i++) {
        min_idx = i;
        len_min = get_first_word_len(strings[min_idx]);
        for (j = i + 1; j < num; j++) {
            len_j = get_first_word_len(strings[j]);
            // 比较第一个单词的长度
            if (len_j < len_min) {
                len_min = len_j;
                min_idx = j;
            }
        }
        // 交换最小单词长度的元素到当前位置
        temp = strings[i];
        strings[i] = strings[min_idx];
        strings[min_idx] = temp;
    }
}

// 打印字符串数组
void print_strings(char *strings[], int num) {
    
    for (int i = 0; i < num; i++) {
        printf("%s\n", strings[i]);
    }
    printf("\n");
}
char *s_gets(char *str, int n);

int main() {
    // 定义字符串数组（存储每个字符串的指针）
    char *strings[MAX_NUM];
    // 临时存储每个输入的字符串
    char buffer[MAX_LEN];
    int count = 0;

    // 读取字符串（最多10个，或读到空行/EOF）
    while (count < MAX_NUM && s_gets(buffer, MAX_LEN) != NULL) {
        // 遇到空行则停止读取
        if (buffer[0] == '\0') {
            break;
        }
        // 为每个字符串分配内存并存储
        strings[count] = (char *)malloc(strlen(buffer) + 1);
        if (strings[count] == NULL) {
            perror("malloc failed");
            exit(1);
        }
        strcpy(strings[count], buffer);
        count++;
    }

    // 输出原字符串
    print_strings(strings, count);

    // 复制原数组（避免排序修改原数据）
    char *copy1[MAX_NUM], *copy2[MAX_NUM], *copy3[MAX_NUM];
    for (int i = 0; i < count; i++) {
        copy1[i] = (char *)malloc(strlen(strings[i]) + 1);
        copy2[i] = (char *)malloc(strlen(strings[i]) + 1);
        copy3[i] = (char *)malloc(strlen(strings[i]) + 1);
        strcpy(copy1[i], strings[i]);
        strcpy(copy2[i], strings[i]);
        strcpy(copy3[i], strings[i]);
    }

    // ASCII排序并输出
    string_sort_ascii(copy1, count);
    print_strings(copy1, count);

    // 字符串长度排序并输出
    string_sort_strlen(copy2, count);
    print_strings(copy2, count);

    // 第一个单词长度排序并输出
    string_sort_wordlen(copy3, count);
    print_strings(copy3, count);

    // 释放内存
    for (int i = 0; i < count; i++) {
        free(strings[i]);
        free(copy1[i]);
        free(copy2[i]);
        free(copy3[i]);
    }

    return 0;
}

// 自定义s_gets函数（跳过换行，处理空行）
char *s_gets(char *str, int n) {
    char *ret = fgets(str, n, stdin);
    if (ret != NULL) {
        // 去掉换行符
        char *newline = str;
        while (*newline != '\0' && *newline != '\n') {
            newline++;
        }
        *newline = '\0';
    }
    return ret;
}