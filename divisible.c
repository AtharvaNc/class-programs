#include<stdio.h>
void main(){
    int n;
    printf("enter the value of number:");
    scanf("%d",&n);
    if(n%5==0){
        printf("the number is  divisible\n");
    }if(n%5!=0){
        printf(" the number is not  divisible");
    }     
}
