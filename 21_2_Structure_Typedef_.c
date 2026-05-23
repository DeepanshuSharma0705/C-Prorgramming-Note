//Typedef use to like give nickname.
//Syntax( typedef <previous name> <new name or alias name> ).
// Example:  typede int integer;  After  doing this we can 'integer' use at the place of int.
#include<stdio.h>

typedef struct student {
  int id;
  int class;          // to use any other name at the place struct student . we use typedef.   
  char character;        // we want use Deep. so we use Deep at last .
}Deep;                // Deep is new name .

int main(){
    Deep s1, s2;
    s1.id=34;
    s2.id=75;
    printf("The id no of Deep s1 is %d\n", s1.id);
    printf("The id no of Deep s2 is %d\n", s2.id);
  return 0;
}