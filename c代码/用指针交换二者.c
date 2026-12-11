#include<stdio.h>
void swap(int *pa,int *pb){    //交换*pa和*pb
   *pa=*pa+*pb;*pb=*pa-*pb; *pa=*pa-*pb;//请在此补充代码
}
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    swap(&a,&b);
    printf("%d %d",a,b);
    return 0;
}
