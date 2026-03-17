#include <stdio.h>

int main() {
    // 定义存储类别和收入的变量
    char type;
    double income, tax = 0.0;
    double base[4] = {17850, 23900, 29750, 14875}; // 4类的基础计税金额
    const double RATE1 = 0.15, RATE2 = 0.28;       // 15%和28%的税率

    // 循环读取输入，直到输入'q'
    while (1) {
        // 读取类别（注意：用%c读取时，要处理输入缓冲区的换行符）
        scanf("%c", &type);
        // 如果输入是'q'，直接退出循环
        if (type == 'q') {
            break;
        }
        // 处理%c读取后遗留的换行符（否则会影响后续输入）
        getchar(); 
        // 读取应税收入
        scanf("%lf", &income);
        // 处理%lf读取后遗留的换行符
        getchar(); 

        // 根据类别计算税金
        switch (type) {
            case '1': // 单身
                if (income <= base[0]) {
                    tax = income * RATE1;
                } else {
                    tax = base[0] * RATE1 + (income - base[0]) * RATE2;
                }
                break;
            case '2': // 户主
                if (income <= base[1]) {
                    tax = income * RATE1;
                } else {
                    tax = base[1] * RATE1 + (income - base[1]) * RATE2;
                }
                break;
            case '3': // 已婚共有
                if (income <= base[2]) {
                    tax = income * RATE1;
                } else {
                    tax = base[2] * RATE1 + (income - base[2]) * RATE2;
                }
                break;
            case '4': // 已婚离异
                if (income <= base[3]) {
                    tax = income * RATE1;
                } else {
                    tax = base[3] * RATE1 + (income - base[3]) * RATE2;
                }
                break;
            default:
                printf("类别输入错误！\n");
                continue;
        }
        // 输出税金，保留两位小数
        printf("%.2f\n", tax);
    }

    return 0;
}