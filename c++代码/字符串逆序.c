#include<stdio.h>
#include<string.h>
#define MaxN 85
int main(void){
   char ch[MaxN];
   int n,temp;
   fgets(ch,MaxN,stdin);
   n=strlen(ch);
   if(ch[n-1]=='\n')
   {
   	ch[n-1]='\0';
   	n--;
   }
   for(int i=0;i<n/2;i++)
   {
   	temp=ch[i];
   	ch[i]=ch[n-1-i];
   	ch[n-1-i]=temp;
   }
   for(int i=0;i<n;i++)
   {
   	printf("%c",ch[i]);
   }
   return 0;
}
