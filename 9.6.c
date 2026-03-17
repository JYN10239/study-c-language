#include <stdio.h>
#include <ctype.h> // 用于toupper函数统一性别大小写

int main() {
    char gender;
    float height, weight, standard_weight;

    // 提示输入
    printf("请输入你的性别(m/f)，身高cm，体重kg：\n");
    scanf("%c,%f,%f", &gender, &height, &weight);

    // 统一性别为大写，避免大小写输入问题
    gender = toupper(gender);

    // 计算标准体重
    if (gender == 'M') {
        standard_weight = (height - 100) * 0.9;
    } else if (gender == 'F') {
        standard_weight = (height - 100) * 0.9 - 2.5;
    } 

    // 输出标准体重
    printf("您的标准体重是%.2fkg\n", standard_weight);

    // 计算实际体重与标准体重的比例
    float ratio = weight / standard_weight;

    // 判断身材比例
    if (ratio >= 0.9 && ratio <= 1.1) {
        printf("您是标准体重。\n");
    } else if (ratio > 1.1 && ratio <= 1.2) {
        printf("您超重了。\n");
    } else if (ratio > 1.2 && ratio <= 1.3) {
        printf("您属于轻度肥胖。\n");
    } else if (ratio > 1.3 && ratio <= 1.5) {
        printf("您属于中度肥胖。\n");
    } else if (ratio > 1.5) {
        printf("您属于重度肥胖。\n");
    } else {
        printf("您偏瘦。\n");
    }

    return 0;
}