#include <stdio.h>
int main() 
{
    int a[3][4];
    int i, j;
    printf("请按顺序输入3行4列矩阵中各行中数据：\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 4; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for(j = 0; j < 4; j++) {
        int max = a[0][j];  
        int max_row = 1;    
        for(i = 1; i < 3; i++) {
            if(a[i][j] > max) {
                max = a[i][j];
                max_row = i + 1;  
            }
        }
        printf("第%d列第%d行元素%d为最大值\n", j + 1, max_row, max);
    }
    return 0;
}