#include <stdio.h>
#include <ctype.h>  // 必须包含，用于isspace、ispunct等函数

int main() {
    char ch;
    int total_chars = 0;  // 所有单词的有效字符总数
    int word_count = 0;   // 单词的总数量
    int current_word_len = 0;  // 当前单词的有效长度
    int in_word = 0;  // 标记是否处于“单词中”：0=不在，1=在

    // 逐字符读取输入，直到EOF（Windows按Ctrl+Z，Linux按Ctrl+D）
    while ((ch = getchar()) != EOF) {
        // 如果是空格/换行，说明当前单词结束
        if (isspace(ch)) {
            if (in_word) {  // 之前处于单词中，现在结束
                total_chars += current_word_len;  // 累加当前单词的有效长度
                word_count++;  // 单词数+1
                in_word = 0;  // 标记为“不在单词中”
                current_word_len = 0;  // 重置当前单词长度
            }
        } else {  // 非空格字符，属于单词的一部分
            in_word = 1;  // 标记为“在单词中”
            // 如果不是标点，才计入单词长度
            if (!ispunct(ch)) {
                current_word_len++;
            }
        }
    }

    // 处理最后一个单词（输入结束时可能没有空格）
    if (in_word) {
        total_chars += current_word_len;
        word_count++;
    }

    // 计算平均值（整数除法，自动截断小数）
    if (word_count > 0) {
        printf("%d\n", total_chars / word_count);
    } else {
        printf("0\n");  // 防止无输入时除以0
    }

    return 0;
}