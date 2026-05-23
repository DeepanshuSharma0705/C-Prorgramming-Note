#include <stdio.h>

int main(){
  int a = 34;
  printf("The value of a is %d\n" , a);
  printf("The address of a is %d\n", &a);     // it will print Address of a.

  int* b =&a;

  printf("%d\n",b);      //it will print Address of a.
  printf("%d\n",b+1);    // you adding 1 in the address of a.  it will add 1==4 means add 4 in address of a.
  printf("%d\n",b-1);   // you subtracting 1 in the address of a. it will add 1==4 means subtract 4 in address of a.
  return 0;           
}
// if you are adding 1 it will add 1 size of operater in address .
// we can similar for all datatypes like(int, float, char, dobble).