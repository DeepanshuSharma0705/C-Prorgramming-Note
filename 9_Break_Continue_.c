#include<stdio.h>

int main(){
  int age ;
  printf("Enter your age \n");
  scanf("%d" ,&age);
  for( int i=0; i<100 ; i++){
    printf("%d \n" ,i );
    if(age>50){
      break;
    }
  }
  return 0;
}