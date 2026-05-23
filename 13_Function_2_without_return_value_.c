//With Arrguments Without Return value
#include<stdio.h>

void printstar( int n)
{
  for( int i=0 ; i<=n ; i++){
    printf("%c \n" , '*');
  }
}
int main(){
  int num;
  printf(" Enter the quantity how much you want to print \n");
  scanf("%d" , &num);
  printstar(num);
  return 0;
}