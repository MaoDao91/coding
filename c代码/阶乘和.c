#include<stdio.h>
int liancheng(int t){
   int sum=1;
   for(int i=1;i<=t;i++)
   {
   	sum*=i;
   }
   return sum;   
}
int main(){
   int n,num=0;
   scanf("%d",&n);
   for(int j=1;j<=n;j++)
   {
   	num+=liancheng(j);
   }
   printf("%d",num);
   return 0;
}
