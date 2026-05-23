// In Do-While Loop ---- Loop will run at least one time . After one time it will run according to condition.
#include<stdio.h>

int main(){
  int num ;
  
  
  printf("Enter the value of num \n") ;
  scanf("%d" , &num);
int i=0;
  do
  {
    printf("%d\n" , i);
    i=i+1;
  } 
  while(i<=num);

  return 0;
}