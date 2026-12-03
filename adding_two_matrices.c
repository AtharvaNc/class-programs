#include<stdio.h>
int main()
{
  int a[20][20],b[20][20],c[20][20],m,n,i,j;
printf("enter the number of rows and column");
scanf("%d%d",&m,&n);
printf("enter matrix A\n");
for(i=0;i<m;i++)
  for(j=0;j<n;j++)
    scanf("%d",&a[i][j]);
printf("enter the matrix B\n");
for(i=0;i<m;i++)
  for(j=0;j<n;j++)
    scanf("%d",&b[i][j]);
printf("the sum is:\n");
for(i=0;i<m;i++){
  for(j=0;j<n;j++){
    c[i][j]=a[i][j]+b[i][j];
    printf("%d",c[i][j]);
    }
  printf("\n");
}
  return 0;
}
