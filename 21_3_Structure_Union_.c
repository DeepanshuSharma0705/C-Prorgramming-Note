//In Union it shared largest memory to all. After sharing one member will active we can use it. and print once at time. 
#include<stdio.h>
#include<string.h>

union student{
  int id;
  int marks;
  char character;
  char name[75];
}; 
union student  Deep, Lucky;
int main(){
  Deep.id =34;
  Deep.marks =123;
  strcpy(Deep.name, "Deepanshu Sharma ");
  Deep.character ='c';    // This will print correct and all will print wrong. print once at time.
  

  printf("The id is %d\n",Deep.id);
  printf("The marks is %d\n",Deep.marks);
  printf("The character is %c\n",Deep.character);
  printf("The name is %s\n", Deep.name);

  /*Lucky.id =23;
  Lucky.marks =1456;
  Lucky.character ='l';*/

  return 0;
}