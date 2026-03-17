#include <stdio.h>

// 按 column 列、row 行打印字符 ch
void print_char(char ch, int column, int row) {
    for (int i = 0; i < row; i++) {       // 控制行数
        for (int j = 0; j < column; j++) { // 控制每行的列数
            printf("%c", ch);
        }
        printf("\n"); // 每行结束换行
    }
}

int main() {
    char ch;
    int column, row;

    while (1) {
        // 读取行首字符：若为#，直接结束循环
        ch = getchar();
        if (ch == '#') {
            break;
        }

        // 过滤字符后的空格（输入格式是“字符 列 行”，字符后有空格）
        if (ch == ' ') {
            continue;
        }

        scanf("%d %d", &column, &row);

        // 调用函数打印
        print_char(ch, column, row);

        
    }
    return 0;
}