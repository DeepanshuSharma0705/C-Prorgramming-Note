#include<stdio.h>

int main(){
  int num;
  for( int i=0; i<5; i++)
  {
    printf("%d\n",i);
    for(int j=0; j<5; j++)
    {
      printf("Enter the value of num\n");
      scanf("%d" ,&num);
      if(num==0){
        goto end;       // If we use break at the place of goto end . it will break only j wala loop.
      }
    }                   // use goto to exit from all nexted loop accorting to one condition.
  }
  end:
  return 0;
}