#include <stdio.h>

int main(int argc, char *argv[]) {
    // 只有程序名（无参数）时，直接输出空行
    if (argc <= 1) {
        printf("\n");
        return 0;
    }

    // 先输出最后一个参数（避免开头多余空格）
    printf("%s", argv[argc - 1]);

    // 从倒数第二个参数往前遍历到第一个参数（argv[1]），每个参数前加空格
    for (int i = argc - 2; i >= 1; i--) {
        printf(" %s", argv[i]);
    }

    // 换行结尾
    printf("\n");
    return 0;
}