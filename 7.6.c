#include<stdio.h>
#include<ctype.h>
int main()
{
    char cmd_buffer[100];
    char op;
    double n1,n2;
    double result;
    while(1)
    {
        if(scanf("%s",cmd_buffer)!=1)
        {
            break;
        }

        op = tolower(cmd_buffer[0]);

        if(op == 'q')
        {
            break;
        }

        if(op !='a'&& op != 's' && op!='m' && op != 'd')
        {
            printf("invalid\n");
            while(getchar()!='\n');//清空缓冲区
            continue;
        }

        if(scanf("%lf %lf",&n1,&n2)!= 2)
        {
            
            printf("invalid\n");
            while(getchar()!='\n');
            continue;
        }
        
        int valid_flag = 1;
        switch (op) {
            case 'a': // add
                result = n1 + n2;
                break;
            case 's': // subtract
                result = n1 - n2;
                break;
            case 'm': // multiply
                result = n1 * n2;
                break;
            case 'd': // divide
                if (n2 == 0) {
                    printf("invalid\n"); // 除数不能为0
                    valid_flag = 0;      // 标记为计算失败，不要打印结果
                } else {
                    result = n1 / n2;
                }
                break;
        }
        if (valid_flag) {
            printf("%.2lf\n",result);}
    }

    
}