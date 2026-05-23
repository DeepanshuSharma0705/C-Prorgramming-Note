#include <stdio.h>
int fab_series(int a){
  if(a==0){
    return 0;
  }
  else if(a==1){
    return 1;
  }
  else{
    return fab_series(a-1) +fab_series(a-2);
  }
}
int main(){
  int a;
  printf("Enter the last number \n");
  scanf("%d", &a);

  for(int i=0; i<=a; i++){
    printf("this is your for loop %d is %d\n", i ,fab_series(i) );
  }
  return 0;
}