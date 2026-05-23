#include<stdio.h>

int main(){
  int arr[]={1,2,3,4,5,6,67};
  
  for( int i=0; i<8; i++){
    printf("The value of array at the index of %d is %d\n", i, arr[i]);
  }   
  for( int i=0; i<8; i++){
  printf("The address of array at the index of %d is %d\n", i, &arr[i]); 
  }
  return 0;
}
