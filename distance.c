#include<stdio.h>
#include<math.h>

int main()
{
float x1,x2,y1,y2,distance;

printf("enter the values for x1, x2, y1, y2:");
scanf("%f%f%f%f",&x1,&x2,&y1,&y2);

distance=(x2-x1)*(x2-x1)+(y2-y1)*(y2-y1);
printf("distance=%f\n",sqrt(distance));

return 0;
}
