#include<stdio.h>
int sum(int n);
void main(){
int n, x;
printf("Enter the value of n\n");
scanf("%d", &n);
x = sum(n);
printf("Sum of natural numbers=%d\n", x);
}
int sum(int n)
{
int res = 0, i;
for (i = 1; i <= n; i++)
    res = res + i;
return res;
}
