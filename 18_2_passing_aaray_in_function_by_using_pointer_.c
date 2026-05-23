#include<stdio.h>

int array(int* arr[]){
  for(int i=0; i<5; i++){
    printf("The value at %d is %d\n" ,i,*(arr+i));
   // we can also pass array using pointer like this.
    printf("The value at %d is %d\n" ,i,arr[i]);
  }
   return 0;
}

int main(){
  int marks[]={1,2,3,4,5};
  array(marks);

  return 0;
}