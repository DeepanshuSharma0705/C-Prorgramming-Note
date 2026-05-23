#include<stdio.h>
#include<stdlib.h>
//Entring the value By Malloc.

int main(){
  int n;
  int* ptr;
  printf("Enter the size of array \n");
  scanf("%d",&n);
  
  ptr=(int*) malloc(n* sizeof(int));       // (int*) here is happening TYPECASTING.
  //if we use this it will convert in to CALLOC:      ptr=(int*) calloc(n,sizeof(int));

  for(int i=0; i<n; i++){
    printf("Enter the value of index %d of the array is:\n",i);
    scanf("%d",&ptr[i]);
  }
  for(int i=0; i<n; i++){
    printf("The value at %d of this array is %d\n",i,ptr[i]);
  }
  return 0;
}