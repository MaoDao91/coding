#include<stdio.h>
int main(){
   int m,n,i,j,k,sum=0,is_First=1,count=0;
   scanf("%d%d",&m,&n);
   for(i=m;i<=n;i++)
   {sum=0;
  	for(j=1;j<=i/2;j++)
     {
     	if(i%j==0)
        {
        	sum+=j;  //TODO
        }}
        if(sum==i)
        {count=1; 
           if(is_First)
                   {
                   	printf("%d = 1",i);
                   	is_First=0;
                   }
                   else
                   {
                   	printf("\n%d = 1",i);
                   }
  	  	for(k=2;k<=i/2;k++)
     {
  	if(i%k==0)
{
printf(" + %d",k);
}
}
}
}
if(count==0)
printf("None");
    return 0;
}
