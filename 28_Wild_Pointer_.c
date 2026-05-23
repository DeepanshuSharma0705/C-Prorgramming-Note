#include<stdlib.h>
#include<stdio.h>

int main(){
  int a=1234;
  int* ptr;  // This is are wild pointer(uninilized pointer). it can store any address.
  //*ptr=23;  // if we print it will give garvage value.
  //we have to give address of variable than we can print.
  ptr=&a;
  printf("The value at address of a is: %d\n",*ptr);
  
  return 0;
}