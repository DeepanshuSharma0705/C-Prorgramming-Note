#include<stdio.h>

int main(){
  float age;
  printf("Enter your age \n");
  scanf("%f" , &age);
  printf("This is your age %f " , age);

  if(age>18){
    printf(" You can drive !");
  }
  else if(age<18){
    printf(" You can not drive !");
  }
  else if (age==18){
    printf(" You have to give some test !");
  }
  else 
  {
    printf(" your are not yet born !");
  }
  return 0;
}