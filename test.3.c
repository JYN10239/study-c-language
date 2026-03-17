/*
改错题：以下程序的功能为：输入1-12月的月份数，输出该月份对应的英语表示法。例如，输入“3”，则输出“Mar”。纠正程序中存在的错误，以实现其功能。
#include <stdio.h>

main()

{  char m;

   printtf(“input the month number:\n”);

   scanf(“%c”,&m);

   switch(m)

{  case 1:printf(“Jan”);

   case 2:printf(“Feb”);

   case 3:printf(“Mar”);

   case 4:printf(“Apr”);

   case 5:printf(“May”);

   case 6:printf(“Jun”);

   case 7:printf(“Jul”);

   case 8:printf(“Aug”);

   case 9:printf(“Sep”);

   case 10:printf(“Oct”);

   case 11:printf(“Nov”);

   case 12:printf(“Dec”);

}

}
*/
#include <stdio.h>

int main()

{  int m;

   printf("input the month number:\n");

   scanf("%d",&m);

   switch(m)

{  case 1:printf("Jan");
    break;
   case 2:printf("Feb");
break;
   case 3:printf("Mar");
break;
   case 4:printf("Apr");
break;
   case 5:printf("May");
break;
   case 6:printf("Jun");
break;
   case 7:printf("Jul");
break;
   case 8:printf("Aug");
break;
   case 9:printf("Sep");
break;
   case 10:printf("Oct");
break;
   case 11:printf("Nov");
break;
   case 12:printf("Dec");

}
return 0;
}