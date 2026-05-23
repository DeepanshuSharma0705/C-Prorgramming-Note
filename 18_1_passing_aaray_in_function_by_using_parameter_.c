#include<stdio.h>

int array(int num[]){
   for(int i=0; i<5; i++){
    printf("The value at %d is %d\n" , i, num[i]);  
  }
   num[0]=2324;   // if you do change in argument it if reflect in main function also.
    return 0;
}
int main(){
  int marks[]={1,2,3,4,5,};
  printf("The value at marks[0] is %d\n", marks[0]);

  array(marks);    // thisn line is reponsebal for passing array.
  printf("The value at marks[0] is %d\n", marks[0]);
  return 0;
}
