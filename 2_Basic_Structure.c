#include<stdio.h> // pre proccess statement .

int main(){
  int a,b ;
  
  printf( "Enter the value of \na" ) ; // printf : use to print 
  scanf( "%d",&a) ;                   // scanf  : use to give value in variable

  printf( "Enter the value of \nb " ) ;
  scanf( "%d",&b) ;

  int c = a*b ;
  
  printf( "The value of c %d" , a*b );   // \n : means new line
  return 0;
}


/* STRUCTURE MADE BY --->   KEYWORD , IDENTIFIER , CONSTANT , STRING LITERAL , SYMBOL .*/

/* Flow of C program ----: Preprocessing ---> Cooompilation ---> Assembly ---> Linkinng ---> Loading . */

/*"%d": This is a format specifier. It tells scanf that you are expecting an integer (a whole number). So, %d means "expect an integer as input. at the address of variable ."

"&" : this is a symbol . use for 'Address' of operater
*/