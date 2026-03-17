#include <stdio.h>
#define  M 3
#define  N 4
void fun(char s[M][N], char *b)
{
    int i,j,n=0;
    for(i=0; i < N;i++)  // i是列索引（按列遍历）
    {
        // 补充：遍历当前列的每一行（j是行索引）
        for(j = 0; j < M; j++) {
            b[n++] = s[j][i];  // 将当前列、当前行的字符存入b，n自增
        }
    }
    b[n]='\0';
}

int main()
{ char a[100],w[M][N]={{'W','W','W','W'},{'S','S','S','S'},{'H','H','H','H'}};
  int i,j;
  printf("The matrix:\n");
  for(i=0;i<M; i++)
  { for(j=0;j<N; j++)printf("%3c",w[i][j]);
    printf("\n");
  }
  fun(w,a);
  printf("The A string:\n");puts(a);
}