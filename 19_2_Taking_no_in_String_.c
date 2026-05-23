#include<stdio.h>

void star(char str[])
{
  int i=0;
  while(str[i] != '\0')
  {
    printf("%c", str[i]);
    i++;
  }
}

int main(){
  char num[34];
  gets(num);
  printf("Printing by usinig printf %s\n" , num);
 
  // BY using passing String .
  star(num);

  return 0;
}