#include<stdio.h>
int main()
{
int n,i=1,fact=1;
printf("enter the value for n");
scanf("%d",&n);
while(i<=n)
{
fact=fact*i;
i++;
}
printf("factorial of the number is %d\n",fact);
  return 0;
}
