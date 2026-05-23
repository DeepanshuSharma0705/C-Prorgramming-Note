#include<stdio.h>

int func(int b){
  static int deep=36;
  printf("The value of deep is %d\n",deep);
  deep++;
  return 0;
}

int main(){
  int a;
  int c = func(a);
   c = func(a);
   c = func(a);
   c = func(a);
   c = func(a);
   //printf("The value of c is %d", c);
  return 0;
}