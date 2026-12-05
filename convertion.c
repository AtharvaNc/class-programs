#include<stdio.h>
void main()
{
  int a,hour,minuites;
printf("enter the total records\n");
scanf("%d",&a);
hour=a/3600;
minuites=(a%3600)/60;
printf("hours=%d",hour);
printf("minuites=%d",minuites);
}

