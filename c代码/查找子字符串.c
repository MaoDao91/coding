#include <stdio.h>
#include <string.h>
char *search(char *s, char c1, char c2, int *pn)
{
   int i, len;
   char *p, *q;
   *pn = 0;
   len = strlen(s);
   for(i=0; i<len; i++)
   {
      if(s[i] == c1)
         break;
   }
   if(i == len)
      return NULL;
   p = q = s + i;
   while(*q != '\0' && *q != c2)
      q++;
   if(*q == '\0')
      return NULL;
   else
   {
      *pn = 
         //#1_begin------------
         q-p+1                     ; // <--第1空, 请把解答写在分号左边, 务必确保begin与end之间仅有一行内容
         //#1_end==============        
   }
   return 
      //#2_begin--------------
         p                    ;  // <--第2空, 请把解答写在分号左边, 务必确保begin与end之间仅有一行内容
      //#2_end================   
}

int main()
{
   char a[100], c1, c2, t, *p;
   int n=0;
   scanf("%s %c %c", &a[0], &c1, &c2);
   p = search(a, c1, c2, &n);
   if(p == NULL)
      puts("Not found!");
   else
   {
      t = *(p+n);
      p[n] = '\0';
      puts(p);
      //#3_begin-----------
      p[n]=t                    ;  // <--第3空, 请把解答写在分号左边, 务必确保begin与end之间仅有一行内容
      //#3_end=============   
      puts(a);
   }
}
