#include<stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int password_check();
void clearInputBuffer();
int main()
{
    //界面展示
    //固定封面
    printf("Children's Math Test");
    printf("Math Practice Tool for 3-10 Years Old");
    //密码校验功能
    if (!password_check()) {
        return 0;  // 密码校验不通过，退出
    }

    // 2. 题目集定义
    typedef struct {
        char question[20];
        int answer;
        int type;
    } Question;
    
    Question questions[] = {
        {"5+3", 8, 0},
        {"10-5", 5, 1},
        {"4×3", 12, 2},
        {"6÷2", 3, 3},
        {"15+7", 22, 0},
        {"18-9", 9, 1},
        {"7×2", 14, 2},
        {"10÷5", 2, 3},
        {"12+8", 20, 0},
        {"20-6", 14, 1}
    };
    int qCount = sizeof(questions) / sizeof(Question);
    int qIndex = 0;  // 当前题目索引
    int correct = 0, wrong = 0;  // 统计正确/错误数
    
    // 3. 答题循环
    while (1) {
        // 输出题目
        printf("%s=?\n", questions[qIndex].question);
        
        // 输入答案（处理非数字情况）
        int userAns;
        while (1) {
            printf("请输入答案：");
            if (scanf("%d", &userAns) == 1) {
                clearInputBuffer();  // 清空缓冲区
                break;
            } else {
                clearInputBuffer();  // 清空错误输入
                printf("Input error!Please enter a number.\n");
            }
        }
        
        // 判断答案并统计
        if (userAns == questions[qIndex].answer) {
            printf("Correct!\n");
            correct++;
        } else {
            printf("Wrong!Correct answer:%d\n", questions[qIndex].answer);
            wrong++;
        }
        
        // 输出统计信息
        int total = correct + wrong;
        double accuracy = (double)correct / total * 100;
        printf("Correct:%d Wrong:%d Accuracy:%.2f%%\n", correct, wrong, accuracy);
        
        // 输出鼓励语
        if (accuracy >= 80) {
            printf("Great job! Keep it up!\n");
        } else if (accuracy >= 50) {
            printf("Good! One step closer to full marks!\n");
        } else {
            printf("Keep practicing! You'll improve!\n");
        }
        
        // 询问是否继续
        char choice;
        while (1) {
            printf("Continue?(Y/N)：");
            scanf("%c", &choice);
            clearInputBuffer();  // 清空缓冲区
            choice = toupper(choice);
            if (choice == 'Y' || choice == 'N') {
                break;
            }
        }
        
        if (choice == 'N') {
            printf("Thank you for using! Goodbye!\n");
            break;
        }
        
        // 更新题目索引（循环出题）
        qIndex++;
        if (qIndex >= qCount) {
            qIndex = 0;  // 索引到10时循环到第1题（实际索引0是第1题）
        }
    }
    
    return 0;
}
//清空输入缓冲区
void clearInputBuffer() 
{
    while (getchar() != '\n');
}
//实现密码校验功能函数
int password_check()
{
    char password[5];
    int attempts = 3;

    while(attempts>0)
    {
        printf("请输入密码：");
        scanf("%s",password);
        clearInputBuffer();

        //输入quit直接退出
        if(strcmp(password,"quit")==0)
        {
            printf("Thank you for using! Goodbye!\n");
            return 0;
        }

        //验证密码
        if(strcmp(password,"1234")==0)
        {
            printf("Password correct.Entering system...\n");
            return 1;
        }
        else
        {
            attempts--;
            if(attempts>0)
            {
                printf("Password wrong!%d attempts left.Enter 'quit' to exit.\n", attempts);

            }
        }
    }
    printf("Too many attempts.Program exiting.Thank you for using! Goodbye!\n");
    return 0;
}