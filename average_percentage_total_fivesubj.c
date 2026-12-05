#include<stdio.h>
int main()
{
int a,b,c,d,e,total;
float average,percentage;
printf("enter the value for a,b,c,d,e");
scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
total=a+b+c+d+e;
average=total/5.0;
percentage=(total/500.0)*100;
printf("total=%d,average=%0.2f,percentage=%0.2f",total,average,percentage);
return 0;
}
