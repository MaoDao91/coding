#include<stdio.h>
/*int max(int*p,int n){
   int max=*p;
   for(int i=1;i<n;i++)
   {
   	if(*(p+i)>max)
      {
      	max=*(p+i);
      }
   }
   return max;
}
int min(int*p,int n){
   int min=*p;
   for(int i=1;i<n;i++)
   {
  	    if(*(p+i)<min)
         {
         	min=*(p+i);
         }
   }
   return min; 
}*/
void max_min(int *p,int n,int *M,int *m){
   *M=*p;*m=*p;
   for(int i=1;i<n;i++)
   {
   	if(*(p+i)>*M)
      {
      	*M=*(p+i);
      }if(*(p+i)<*m)
      {
      	*m=*(p+i);
      }
   }
}
int main(void){
   int n,max_val,min_val;
   scanf("%d",&n);
   int a[n],*p=a;
   for(int i=0;i<n;i++)
   {
   	scanf("%d",&a[i]);
   } 
   max_min(p,n,&max_val,&min_val);
   printf("max = %d\n",max_val);
   printf("min = %d",min_val);
   return 0;   
}
