#include<stdio.h>

void swapnum(int* x, int* y){
  int temp= *x;
       *x=*y;
       *y=temp;
}
int main(){
  int a, b;
  printf("Entet the value of a\n");
  scanf("%d", &a);
  printf("Enter the value of b\n");
  scanf("%d", &b);

  printf("The value of a is %d and the value of b is %d\n" , a,b );

  swapnum(&a, &b);

  printf("The value of a is %d and the value of b is %d\n" , a,b );   // After swaping 
  
  return 0;
}