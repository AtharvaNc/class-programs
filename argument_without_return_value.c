#include<stdio.h>
void sum(int a, int b);
void main()
{
int a, b;
printf("Enter two numbers\n");
scanf("%d%d", &a, &b);
sum(a, b);
}
void sum(int a, int b)
{
int x;
x = a + b;
printf("Result=%d\n", x);
}
