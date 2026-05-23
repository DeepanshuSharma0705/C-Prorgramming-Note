//with Return value or Arrguments

#include <stdio.h>

int sum(int a, int b){
  return a+b ;
}
int main(){
  int a=34;
  int b=66;
  int c=sum(a,b);
  printf("The value of c %d\n" , c);
  return 0;
}

// Method 2                      //This method gives sureity of get function letter. function exicts.
/* #include <stdio.h>          
                                 
int sum( int a, intb);            // This is also calle function prototype

int main(){
  int a=34;
  int b=66;
  int c=sum(a,b);
  printf("The value of c %d\n" , c);
  return 0;
 }
  int sum(int a, int b){
  return a+b ;
}
  */
 
