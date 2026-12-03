#include<stdio.h>
int main()
{
    int a[50],i,n,large,small,large_index=0,small_index=0;
    printf("enter the number of elements\n");
    scanf("%d",&n);
    printf("enter the input of array\n");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);

    large=small=a[0];
    for(i=0;i<n;i++)
    {
        if(a[i]>large)
        {
            large=a[i];
            large_index=i;
        }
        if(a[i]<small)
        {
            small=a[i];
            small_index=i;
        }
    } 
    printf("the smallest element is %d found at position %d",small,small_index);
    printf("the largest position is %d found at position %d",large,large_index);   
    return 0;

}
