#include <stdio.h>   // 用于printf
#include <stdlib.h>  // 用于atof、atoi
#include <math.h>    // 用于pow

int main(int argc, char *argv[]) {
    // 检查参数个数是否正确（程序名+2个参数，共3个）
    if (argc != 3) {
        printf("参数错误！请输入：程序名 底数(double) 指数(整数)\n");
        return 1; // 异常退出
    }

    // 将命令行参数的字符串转换为对应类型
    double base = atof(argv[1]);   // 第1个参数转double（底数）
    int exponent = atoi(argv[2]);  // 第2个参数转int（指数）

    // 计算幂
    double result = pow(base, exponent);

    // 输出结果（保留6位小数）
    printf("%.6f\n", result);

    return 0;
}