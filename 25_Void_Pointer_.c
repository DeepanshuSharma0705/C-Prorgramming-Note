#include<stdio.h>
#include<stdlib.h>

int main(){
  int a=345;
  float b=245.5676;
  void* ptr;
  ptr=&a;
  ptr=&b;
  // if we print a or b by using Dereferance it will not print. we have to Do Typecasting.
  printf("The value of a is %d\n", *((int*)ptr));
  printf("The value of b is %f\n", *((float*)ptr));
  return 0;
}
// We are already using the in Dynamic Memory Allocation.