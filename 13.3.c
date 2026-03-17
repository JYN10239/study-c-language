#include <stdio.h>

// 安全读取一行字符串（处理换行符，避免缓冲区溢出）
char *s_gets(char *str, int n) {
    char *ret = fgets(str, n, stdin);
    if (ret != NULL) {
        // 替换换行符为字符串结束符
        char *newline = str;
        while (*newline != '\0' && *newline != '\n') {
            newline++;
        }
        if (*newline == '\n') {
            *newline = '\0';
        } else {
            // 清空输入缓冲区剩余字符（防止溢出）
            while (getchar() != '\n') {
                ;
            }
        }
    }
    return ret;
}

// 统计函数：单词数（连续非空白）、大小写字母、标点
void string_count(char *s, int *pWords_ct, int *pLowCt, int *pUpCt, int *pPuncCt) {
    int words = 0;
    int low = 0;
    int up = 0;
    int punc = 0;
    int in_word = 0; // 标记是否处于单词中（0=否，1=是）

    for (int i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        // 1. 判断是否是空白字符（空格、制表符）
        if (c == ' ' || c == '\t') {
            in_word = 0; // 空白字符：结束当前单词
        } else {
            // 2. 非空白字符：判断是否是新单词的开始
            if (in_word == 0) {
                words++;
                in_word = 1;
            }
            // 3. 统计字符类型
            if (c >= 'A' && c <= 'Z') {
                up++; // 大写字母
            } else if (c >= 'a' && c <= 'z') {
                low++; // 小写字母
            } else if (!(c >= '0' && c <= '9')) {
                // 非字母、非数字、非空白 → 标点符号
                punc++;
            }
            // 数字：不统计到任何类别
        }
    }

    // 赋值给输出参数
    *pWords_ct = words;
    *pLowCt = low;
    *pUpCt = up;
    *pPuncCt = punc;
}

int main() {
    char s[130]; // 字符串数组长度固定为130
    int total_words = 0;
    int total_low = 0;
    int total_up = 0;
    int total_punc = 0;

    // 循环读取输入行，直到EOF或空行
    while (s_gets(s, 130) != NULL) {
        // 判断是否为空行（仅包含空格/制表符）
        int is_empty = 1;
        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] != ' ' && s[i] != '\t') {
                is_empty = 0;
                break;
            }
        }
        if (is_empty) {
            break;
        }

        // 统计当前行的信息
        int words, low, up, punc;
        string_count(s, &words, &low, &up, &punc);

        // 累加总统计结果
        total_words += words;
        total_low += low;
        total_up += up;
        total_punc += punc;
    }

    // 输出最终结果（单词数、大写、小写、标点）
    printf("%d %d %d %d\n", total_words, total_up, total_low, total_punc);

    return 0;
}