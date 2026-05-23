#include<stdio.h>

struct student{
  int marks;
  int roll_number;
  char fav_char;
};//Deep, hunter , lucky;
  //we can take name of student hear  Deep, hunter , lucky;

  struct student Deep, hunter , lucky; // this is global variable.
int main(){
  //struct student Deep, hunter , lucky;   this is local variable we cant access from out side.
  Deep.marks =23;
  Deep.roll_number =2;
  Deep.fav_char ='d';

  printf("The marks of Deep is %d\n", Deep.marks);
  printf("The roll number of Deep is %d\n", Deep.roll_number);
  printf("The fav character of Deep is %c\n", Deep.fav_char);
  return 0;
}