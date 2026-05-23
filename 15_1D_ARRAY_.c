#include<stdio.h>
int main(){
  int size;
  printf("Eenter the size of aaray\n");
  scanf("%d",&size);

  int marks[size];
  for(int i=0; i<size; i++){
    scanf("%d" ,&marks[i]);
  }
   
  for(int i=0; i<size; i++){
    printf("the element %d of aarya  is %d\n" ,i , marks[i]);
  }
  return 0;
}