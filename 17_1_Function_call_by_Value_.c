#include<stdio.h>
 
int sum( int a, int b ){
  return a*b;
}
int main(){
  int x;
  int y;
  printf("Enter the value of x\n");
  scanf("%d",&x);

  printf("Enter the value of y\n");
  scanf("%d",&y);

  // int s stores the return of a+b.
  int s=sum(x,y);
  printf("The value of return is %d\n",s);
  return 0;
}