/* Operater ---- : These are the symbol only use to perfom operation in programming language .*/
#include<stdio.h>

int main(){
  int a,b;
   a=25;
   b=5;
   // Arthmatic Operaters
  printf("The value = %d \n" ,a+b ) ;   //we use %f at the place of %d to get float value also.
  printf("The value = %d \n" ,a-b ) ;
  printf("The value = %d \n" ,a*b ) ;
  printf("The value = %d \n" ,a/b ) ;
  printf("The value = %d \n" ,a%b ) ;
  
  // Relational Operaters
  printf(" The values of Relational Operaters \n") ;
  printf("The value = %d \n" ,a==b ) ;  
  printf("The value = %d \n" ,a<b ) ;
  printf("The value = %d \n" ,a>b ) ;
  printf("The value = %d \n" ,a!=b ) ;    // This is the symbol of not equal to '!' .
  printf("The value = %d \n" ,a<=b ) ;
  printf("The value = %d \n" ,a>=b ) ;

  //Logical Operaters
  printf(" The values of Logical Operaters \n") ;
  printf("The value && = %d \n" ,(a==b) && (a>b)) ;  // This is symbol of AND && ;
  printf("The value || = %d \n" ,(a==b) || (a>b)) ;  // This is symbol of OR || ;
  printf("The value ! = %d \n" ,(!(a==b) || (a>b))) ;  // This is symbol of NOT ! ;

  
  return 0;
}