#include<stdio.h>

int takenumber(){
  int num;
  printf("Enter the number \n ");
  scanf("%d", &num);
  return num;
}
int main(){
  int c= takenumber();
  printf("This is your number: %d" , c  );
}
