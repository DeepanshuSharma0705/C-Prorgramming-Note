#include<stdio.h>
int main(){
  int num;
  printf("Enter the number \n");
  scanf("%d", &num);
  
  for(int i=1 ; i<=num ; i++){
   int c=num+i;
    printf("%d\n" ,c) ;
  }
  return 0;
}