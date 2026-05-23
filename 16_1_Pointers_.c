#include<stdio.h>

int main(){
  int a=9625;

  printf("The address of a is %d\n", &a);
  printf("The value of a is %d\n", a);

  int* b=&a;
  printf("The address of a is %d\n", b);
  printf("The value of a is %d\n", *b);

  printf("The address of b is %d\n" , &b);

  int* c=NULL;
  printf("The address of c is %d\n" , &c);
  printf("The value of c is %d\n" , c);

  return 0;
}