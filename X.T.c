#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define MAX_SIZE 8  // 矩阵最大尺寸
#define EPS 1e-6    // 浮点数精度判断（避免行列式为0的误差）

// 打印矩阵
void printMatrix(double matrix[MAX_SIZE][MAX_SIZE], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%.2f\t", matrix[i][j]);  // 保留两位小数输出
        }
        printf("\n");
    }
}

// 非方阵转置（返回转置后的矩阵）
void transposeNonSquare(double matrix[MAX_SIZE][MAX_SIZE], double trans[MAX_SIZE][MAX_SIZE], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            trans[j][i] = matrix[i][j];
        }
    }
}

// 高斯-约旦消元法求逆矩阵（返回0表示成功，-1表示不可逆）
int inverseMatrix(double matrix[MAX_SIZE][MAX_SIZE], double inv[MAX_SIZE][MAX_SIZE], int size) {
    // 构造增广矩阵 [matrix | 单位矩阵]
    double aug[MAX_SIZE][2 * MAX_SIZE];
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            aug[i][j] = matrix[i][j];
        }
        // 初始化单位矩阵部分
        for (int j = size; j < 2 * size; j++) {
            aug[i][j] = (i == (j - size)) ? 1.0 : 0.0;
        }
    }

    // 高斯-约旦消元
    for (int i = 0; i < size; i++) {
        // 找主元（当前列绝对值最大的行，避免除以0）
        int pivotRow = i;
        for (int j = i; j < size; j++) {
            if (fabs(aug[j][i]) > fabs(aug[pivotRow][i])) {
                pivotRow = j;
            }
        }
        // 交换当前行与主元行
        if (pivotRow != i) {
            for (int j = i; j < 2 * size; j++) {
                double temp = aug[i][j];
                aug[i][j] = aug[pivotRow][j];
                aug[pivotRow][j] = temp;
            }
        }

        // 主元为0，矩阵不可逆
        if (fabs(aug[i][i]) < EPS) {
            return -1;
        }

        // 将主元行归一化（主元变为1）
        double pivot = aug[i][i];
        for (int j = i; j < 2 * size; j++) {
            aug[i][j] /= pivot;
        }

        // 消去其他行的当前列元素
        for (int j = 0; j < size; j++) {
            if (j != i && fabs(aug[j][i]) > EPS) {
                double factor = aug[j][i];
                for (int k = i; k < 2 * size; k++) {
                    aug[j][k] -= factor * aug[i][k];
                }
            }
        }
    }

    // 提取逆矩阵（增广矩阵的右半部分）
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            inv[i][j] = aug[i][j + size];
        }
    }
    return 0;
}

int main() {
    int row, col;
    double matrix[MAX_SIZE][MAX_SIZE];
    double result[MAX_SIZE][MAX_SIZE];  // 存储逆矩阵或转置矩阵

    // 1. 输入矩阵大小（限制不超过8×8）
    printf("请输入矩阵的行数和列数（不超过8）：");
    while (1) {
        scanf("%d %d", &row, &col);
        if (row > 0 && row <= MAX_SIZE && col > 0 && col <= MAX_SIZE) {
            break;
        }
        printf("输入无效！请输入不超过8的正整数：");
    }

    // 2. 输入矩阵元素
    printf("请输入矩阵的%d×%d个元素：\n", row, col);
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%lf", &matrix[i][j]);
        }
    }

    // 3. 处理矩阵：方阵求逆，非方阵转置
    printf("\n原矩阵：\n");
    printMatrix(matrix, row, col);

    if (row == col) {  // 正方形矩阵，求逆
        int ret = inverseMatrix(matrix, result, row);
        if (ret == 0) {
            printf("\n该矩阵的逆矩阵：\n");
            printMatrix(result, row, col);
        } else {
            printf("\n该矩阵不可逆（行列式为0）。\n");
        }
    } else {  // 非正方形矩阵，求转置
        transposeNonSquare(matrix, result, row, col);
        printf("\n该矩阵的转置矩阵：\n");
        printMatrix(result, col, row);
    }

    return 0;
}