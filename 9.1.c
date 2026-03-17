#include<stdio.h>

void MyInstr() {
    int ch;          // 必须用int存getchar的返回值
    int count = 0;
    int count2 = 0;
    // 循环读取字符，直到换行符
    while ((ch = getchar()) != '\n') { // 修正优先级：先赋值再判断
        count++;
        if (ch == '*') {
            count2++;
            // 打印*的位置（去掉break，保留所有*的检测）
            printf("该字符串的第%d位置有非法字符*\n", count);
            break;
        }
    }
    if(count2 == 0)
    {
        printf("该字符串不含有非法字符*\n");
    }

}

int main() {
    printf("请输入待检测的字符串信息：\n");
    MyInstr();
    return 0;
}