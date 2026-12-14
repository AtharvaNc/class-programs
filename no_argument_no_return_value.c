#include<stdio.h>
void sum();
void main()
{
 sum();
}
void sum()
{
 int a, b, x;
  printf("Enter two numbers\n");
 scanf("%d%d", &a, &b);
x = a + b;
 printf("Result=%d\n", x);
}
