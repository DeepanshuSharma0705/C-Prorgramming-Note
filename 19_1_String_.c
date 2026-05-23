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
  //char str[]={'D','e','e','p','a','n','s','h','u','\0'}; we can print like this or 

  char str[]= "Deepanshu";            // or like This. when you use this you dont need to use NULL Character('\0')

  star(str);
  return 0;
}