#include<stdio.h>
int add(int a ,int b);
void main(){
  int a,b,sum;
printf("enter the two values\n");
scanf("%d",&a,&b);
sum=add(a+b);
printf("the sum of two number are %d",sum);
}
int add(int a ,int b)
{
  int sum;
sum=a+b;
return sum;
}

  
  
