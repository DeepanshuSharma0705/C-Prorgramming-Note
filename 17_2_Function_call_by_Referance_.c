#include<stdio.h>

void  num(int*x){
  *x=234;
}
int main(){
  int a=34;
  printf("the vlaue of a is %d\n", a);
  num(&a);
  printf("the value of a is now %d\n", a);

  return 0;
}