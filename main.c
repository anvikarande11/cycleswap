#include<stdio.h>

void cyclicswap(int*a,int*b,int*c){
int num;
num=*a;
*a=*b;
*b=*c;
*c=num;

}
int main(){
int a,b,c;

printf("Enter a,b,c values:   ");
scanf("%d%d%d",&a,&b,&c);

cyclicswap(&a,&b,&c);
printf("%d  %d  %d",a,b,c);

 return 0;
}
