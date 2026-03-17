#include <stdio.h>
#include <string.h>

int main() {
    // 每行最长50字符，定义数组长度51（预留'\0'位置）
    char line[51];
    int total_words = 0;  // 存储总单词数

    // 循环读取每行输入，直到fgets返回NULL（文件末尾/输入结束）
    while (fgets(line, sizeof(line), stdin) != NULL) {
        // 步骤1：去除fgets读取的换行符（避免换行符干扰后续处理）
        char *newline = strchr(line, '\n');
        if (newline != NULL) {
            *newline = '\0';  // 将换行符替换为字符串结束符
        }

        // 步骤2：统计当前行的单词数
        int line_words = 0;
        // 若当前行非空（至少包含一个单词）
        if (line[0] != '\0') {
            line_words = 1;  // 初始单词数为1（单词间用空格分隔，空格数+1=单词数）
            char *current = line;  // 指针指向当前行的起始位置

            // 循环查找空格：每找到一个空格，单词数+1
            while ((current = strchr(current, ' ')) != NULL) {
                line_words++;
                current++;  // 指针移到空格的下一个字符，继续查找下一个空格
            }
        }

        // 步骤3：累加当前行的单词数到总数
        total_words += line_words;
    }

    // 输出最终的总单词数
    printf("%d\n", total_words);
    return 0;
}