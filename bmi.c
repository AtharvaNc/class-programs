#include<stdio.h>
int main()
{
float weight,height,bmi;
printf("enter the value for height");
scanf("%f",&height);
printf("enter the value for weight");
scanf("%f",&weight);
bmi=weight/(height*height);
printf("the value of bmi is %f\n",bmi);
  return 0;
}
