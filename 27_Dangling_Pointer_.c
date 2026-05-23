#include<stdio.h> 
#include<stdlib.h>

int* function(){
  int a=23;
  int b=12;
  int c=a+b;
  return c;
}
int main(){
  int* ptr;
  // CASE-1: Deallocation of a memory block
  int* ptr= (int*)malloc(10*sizeof(int));
  ptr[0]=1;
  ptr[1]=12;
  ptr[2]=123;
  ptr[3]=1234;
  free(ptr);  //  now prt is Dangling pointer.

 // CASE-2: Functio Returning Local Variable address.
  int* d= function();  //  now prt is Dangling pointer.

  // CASE-3: if a variable goes out of scope.
  int* function_2;{
    int f=134;
    function_2 = &f;
  }
  // Here the variable will go out off scope.


  return 0;
}