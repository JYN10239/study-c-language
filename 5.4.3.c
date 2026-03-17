/*
改错题：以下程序的功能是：输入1个字母，如果它是小写字母，则首先将其转换成大写字母，再输出该字母的前序字母、该字母的后序字母，例如：输入g，则输出FGH；输入a，则输出ZAB；输入M，则输出LMN；输入Z，则输出YZA。纠正程序中存在的错误，以实现其功能。

#include stdio.h

main()

{  char ch,c1,c2;

   printf(“Enter a character：”);

   ch=getchar();

   if ((ch>=’a’) || (ch<=’z’)) ch-=32;

   c1=ch-1;

   c2=ch+1;

   if (ch=’A’) c1=ch+25;

   else if (ch=’Z’) c2=ch-25;

   putchar(c1);

   putchar(ch);

   putchar(c2);

   putchar(‘\n’);

}
*/
#include <stdio.h>
int main()
{
    char ch, c1, c2;

    printf("Enter a character: ");
    ch = getchar();

    if ((ch >= 'a') && (ch <= 'z')) // Corrected logical OR to AND
        ch -= 32;

    c1 = ch - 1;
    c2 = ch + 1;

    if (ch == 'A') // Corrected assignment to comparison
        c1 = ch + 25;
    else if (ch == 'Z') // Corrected assignment to comparison
        c2 = ch - 25;

    putchar(c1);
    putchar(ch);
    putchar(c2);
    putchar('\n');

    
}