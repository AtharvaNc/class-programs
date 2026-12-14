#include<stdio.h>
floatarea(floar r);
void main(){
float x,r;
printf("enter the value of radius\n");
scanf("%d",&r);
x=area(r);
printf("the area of circle is %d",x);
}
    floatarea(floar r);
{
int x;
x=3.1428*r*r;
return x;
}

