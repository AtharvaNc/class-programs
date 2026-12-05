#include<stdio.h>
int main()
{
  int a[100],i,n,key,flag=0;
printf("enter the number of element\n");
scanf("%d",&n);
printf("enter array elements\n");
for(i=0;i<n;i++)
  scanf("%d",&a[i]);
printf("enter the searching element:\n");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(a[i]==key)
{
flag=1;
break;
}
}
if(flag==1)
printf("element found at %d\n",i+1);
else
printf("element not found\n");
  return 0;

}
