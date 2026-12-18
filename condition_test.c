#include<stdio.h>
void main(){
    int m1,m2,m3;
    printf("enter the marks of the student\n");
    scanf("%d%d%d",&m1,&m2,&m3);
    if(m1<33||m2<33||m3<33){
        printf("you have failed the test\n");
    }else if((m1+m2+m3)/3<40){
        printf("you have failed the test sorry!");
    }else{
        printf("you have passed the test\n");
    }
}
