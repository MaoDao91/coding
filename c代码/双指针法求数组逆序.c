#include<stdio.h>
int main(void){
   int a[20]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
   for(int i=0,j=20-1;i<j;i++,j--){
      a[i]=a[i]+a[j];a[j]=a[i]-a[j];a[i]=a[i]-a[j];
   }
   for(int i=0;i<20;i++)
   {
   	printf("%d ",a[i]);
   }
   return 0;
} 
