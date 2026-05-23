#include<stdio.h>

int main(){
  int age; 
  int marks;
  printf( "Enter your age\n");
  scanf("%d" ,&age);

  printf( "Enter your marks\n");
  scanf("%d" ,&marks);

  switch(age)
  {
    case 1:
    printf ("Your age is %d \n" , age);
    switch(marks)
    {
      case 45:
      printf("your marks is this %d \n" , marks);
    }
    break;

    case 2:
    printf("your age is %d \n" ,age);
    break;

    default:
    printf("you are undefined %d \n" , age);
  }
  return 0;
}