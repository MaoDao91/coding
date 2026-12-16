#include<stdio.h>
#define Max 10
int main(void){
   int n,a[Max];
   scanf("%d",&n);
   for(int i=0;i<n;i++)
   {
   	scanf("%d",a+i);
   }
   for(int i=0;i<n/2;i++)
   {
   	a[i]=a[i]+a[n-1-i];
   	a[n-1-i]=a[i]-a[n-i-1];
   	a[i]=a[i]-a[n-1-i];
   }
   for(int i=0;i<n-1;i++)
   {
   	printf("%d ",a[i]);
   }
   printf("%d",a[n-1]);
   return 0;
}
