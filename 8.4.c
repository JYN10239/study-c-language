#include <stdio.h>
#include <ctype.h>

int main() {
    int ch; // 用 int 存 getchar() 返回值（避免和 EOF 冲突）
    while ((ch = getchar()) != EOF) { // 读到输入结束
        if (ch == '\n') {
            printf("\n");
            continue;} // 跳过换行
        if (isalpha((unsigned char)ch)) {
            char lower = tolower((unsigned char)ch);
            printf("%d ", lower - 'a' + 1);
        } 
        else  {
            printf("-1 ");
        }
    }
    return 0;
}