#include<stdio.h>
int main(){
   int a,b;
   char c;
   scanf("%d%d %c",&a,&b,&c);
   if(c=='m')
   {
   	switch (b)
      {
      	case 90:
      		printf("%.2f",a*6.95*0.95);
      		break;
      	case 93:
   			printf("%.2f",a*7.44*0.95);
      		break;
      	case 97:
      		printf("%.2f",a*7.93*0.95);
      		break;
      }
   }
   else
   {
   	switch (b)
            {
            	case 90:
            		printf("%.2f",a*6.95*0.97);
            		break;
            	case 93:
         			printf("%.2f",a*7.44*0.97);
            		break;
            	case 97:
            		printf("%.2f",a*7.93*0.97);
            		break;
            }
   }
   return 0; 
} 
   
   
   
