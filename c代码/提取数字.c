#include <stdio.h>
#include <stdlib.h>
#include <string.h>

unsigned int f(char s[])
{
   int i, n;
   unsigned int x=0;
   n =
      //#1_begin------------
      strlen(s)+1                     ; // <--第1空, 请把解答写在分号左边, 本行上方切勿插入空行
      //#1_end==============        
      
   for(i=0; i<n; i++)
   {
      if(!(s[i] >= '0' && s[i] <= '9'))
         //#2_begin------------
         continue                     ; // <--第2空, 请把解答写在分号左边, 本行上方切勿插入空行
         //#2_end==============      
      x = x * 10 + 
         //#3_begin------------
         s[i]-'0'                     ; // <--第3空, 请把解答写在分号左边, 本行上方切勿插入空行
         //#3_end==============
   }
   
   return 
      //#4_begin------------
      x                     ; // <--第4空, 请把解答写在分号左边, 本行上方切勿插入空行
      //#4_end==============
}

int main()
{
   char a[100];
   unsigned int y;
   gets(a);
   y = f
   (
      //#5_begin------------
      a                      // <--第5空, 请把解答写在//左边, 本行上方切勿插入空行
      //#5_end==============
   );
   printf("%u\n", y);
}
