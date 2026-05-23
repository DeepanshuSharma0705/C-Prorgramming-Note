#include<stdio.h>

int main(){
  int num;
  printf("Enter the number till you want to print \n");
  scanf("%d" , &num);
int i=1;
while(i<=num){
  printf(" %d\n" , i);
  i=i+1;
}
  return 0;
}