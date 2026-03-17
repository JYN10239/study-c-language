#include <stdio.h>
#include <math.h> // 用于fabs判断浮点数是否为0

// 递归计算幂的函数
double power(double base, int exponent) {
    // 边界条件1：任何数的0次幂为1
    if (exponent == 0) {
        return 1.0;
    }
    // 边界条件2：0的任何非0次幂为0
    if (fabs(base) < 1e-9) { // 浮点数判断是否为0（避免精度问题）
        return 0.0;
    }
    // 递归逻辑：分正、负指数处理
    if (exponent > 0) {
        // 正指数：base^exponent = base * base^(exponent-1)
        return base * power(base, exponent - 1);
    } else {
        // 负指数：base^(-n) = 1 / (base^n)
        return 1.0 / power(base, -exponent);
    }
}

int main()
 {
    double base;
    int exponent;
    char input[100]; // 用于检测输入是否为'q'

  
    while (1) {
        // 先读取一行输入，判断是否以'q'开头
        if (fgets(input, sizeof(input), stdin) == NULL) {
            break;
        }
        // 检测是否输入了'q'
        if (input[0] == 'q' || input[0] == 'Q') {
            break;
        }
        // 解析输入的底数和指数
        if (sscanf(input, "%lf %d", &base, &exponent) == 2) {
            // 调用power函数计算
            double result = power(base, exponent);
            // 输出结果，保留三位小数
            printf("%.3f\n", result);
        }
    }
    return 0;
}