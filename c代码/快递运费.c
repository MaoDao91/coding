#include<stdio.h>
#include<math.h>
int main(){
   float m,cost;
   char py,jj;
   scanf("%f\n%c\n%c",&m,&py,&jj);
   m=ceil(m);
   if(m<=1)
   {
   	cost=10;
   }
   else if(m<=5)
   {
   	cost=10+3*(m-1);
   }
   else if(m<=10)
   {
   	cost=18+2.5*(m-1);
   }else{
      cost=25+2*(m-1);    
   }
   if(py=='y')
   {
   	cost+=15;
   }
   if(jj=='y')
   {
   	cost+=10;
   }
   printf("%.2f",cost);
   return 0;
} 
