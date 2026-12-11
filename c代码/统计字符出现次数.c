#include<stdio.h>
#define MAX 81
int main(void){
   char ch[MAX],n;int i=0,count=0;
   do
   {
   scanf("%ch",&ch[i]);
  	i++;
   } while(ch[i-1]!='\n');
   scanf("%ch",&n);
   for(int j=0;ch[j]!='\n';j++)
   { 
   	if(ch[j]==n)
      {
      	count++;
      }
   }
   printf("%d",count);
   return 0;
}
