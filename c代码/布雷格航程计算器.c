#include<stdio.h>
#include<math.h>
int main(){
   float r,v,sfc,c,w_initial,w_final;   
   scanf("%f%f%f%f%f",&v,&sfc,&c,&w_initial,&w_final);
   if(sfc<=0||c<=0||v<=0||w_initial<=0||w_final<=0)
   {
   	printf("Invalid input!");
   }
   else if(w_final>=w_initial)
   {
   	printf( "Final weight must be less than initial weight!" );
   }
   else
   {
   	r=v/(9.81*sfc)*c*log(w_initial/w_final);
   	printf("Maximum Range: %.2f km",r/1000);
   }
   return 0;
   
} 
