#include<stdio.h>
#define N 20
int main(void){
   int na,nb,a[N],b[N],flag1,flag2;
   int res[2*N],cnt=0;
   scanf("%d",&na);
   for(int i=0;i<na;i++)
   {
  	scanf("%d",a+i);
   }
   scanf("%d",&nb);
   for(int i=0;i<nb;i++)
   {
  	scanf("%d",b+i);
   }
   for(int i=0;i<na;i++)
   {flag1=0;flag2=0;
  	for(int j=0;j<nb;j++)
     {
     	if(a[i]==b[j])
        {
        	flag1=1;break;
        }
     }
     for(int k=0;k<cnt;k++)
     {
     	if(res[k]==a[i])
        {
        	flag2=1;
        }
     }
     if(flag1==0&&flag2==0)res[cnt++]=a[i];
   }   
   for(int i=0;i<nb;i++)
      {flag1=0;flag2=0;
     	for(int j=0;j<na;j++)
        {
        	if(a[j]==b[i])
           {
           	flag1=1;break;
           }
        }
        for(int k=0;k<cnt;k++)
        {
        	if(res[k]==b[i])
           {
           	flag2=1;
           }
        }
        if(flag1==0&&flag2==0)res[cnt++]=b[i];
      }
   for(int i=0;i<cnt;i++)
   {
   	if(i)
      {
      	printf(" ");
      }
      printf("%d",res[i]);
   }
   return 0;
} 
