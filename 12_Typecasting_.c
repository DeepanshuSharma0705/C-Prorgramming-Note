//Typecasting is use to convert one datatype to another datatype.
#include<stdio.h>

//int main(){
  int a=4;
  float b=34.4;

//  printf("The value is %d\n" , a);   // it will return 4
//  printf("The value is %d\n" , b);    // it will return 0

/* if we to return b is an integer value 
    we have to do TYPECASTING */
   //Method 1
  // printf(" the value is %d\n", (int) b);  // it will return 34
  //return 0;
//}
int main (){
  int c=4;
  float d= (float)54/5;   // convert one into another datatype like (float)54/5

  printf("The value of d %f\n" , d);
  
  return 0;
}