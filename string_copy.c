#include<stdio.h>
#include<string.h>
int main()
{
char str1[30],str2[30];
printf("enter string value\n");
scanf("%29s",str1);
strcpy(str2,str1);
printf("the copied string:%s\n",str2);
  return 0;
}
