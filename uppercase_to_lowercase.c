#include<stdio.h>
int main(void)
{
  char upper,lower;
printf("enter the value for upper");
scanf(" %c",&upper);
  if(upper>='A' && upper<='Z'){
    lower=upper+32;
    printf("the character  in lower case is %c\n",lower);
  }else{
    printf("invalid input! please enter an uppercase letter from A to Z.\n");
  }
  return 0;
}
