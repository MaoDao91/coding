#include <stdio.h>

int main()
{
   char a, is_digit=0;
   scanf("%c", &a);
   if(a >= 'A' && a <= 'Z')
   {
      //#1_begin------------
      a=a-'A'+'a';// <--第1空, 请把解答写在分号左边, 本行上方切勿插入空行
      //#1_end==============
   }
   else
   {
      if
      (
         //#2_begin------------
         a>='a'&&a<='z'                      // <--第2空, 请把解答写在//左边, 本行上方切勿插入空行
         //#2_end==============      
      )
      {
         a = a - 'a' + 'A';
      }
      else
      {
         if(a >= '0' && a <= '9')
         {
            //#3_begin------------
            a=a-'0'                     ; // <--第3空, 请把解答写在分号左边, 本行上方切勿插入空行
            //#3_end==============
            is_digit = 1;
         }
      }
   }
   if(is_digit == 1)
      printf("a=%d\n", a);
   else
      printf("a=%c\n", a);
   return 0;
}
