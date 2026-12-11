#include<stdio.h>
int main(){
char ch;
for(;ch=(getchar()!='\n');)
{
printf("%c",ch);
}
return 0;
}
