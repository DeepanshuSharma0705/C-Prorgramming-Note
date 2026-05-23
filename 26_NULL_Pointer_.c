#include<stdio.h>
int main(){
  int a=234;
  int* ptr;  // if ptr=&a ;   it will return.
  ptr=NULL;   // if we use null it will return 0 at address. 
  printf("The address of a is: %d\n",ptr);             
  printf("The value of at address of a is: %d\n",*ptr);
  return 0;
}

