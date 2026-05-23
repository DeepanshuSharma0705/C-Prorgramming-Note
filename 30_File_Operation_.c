#include<stdio.h>

int main(){
  FILE *ptr= NULL;
  char string[390]=  "whatever we write hear it will write in file." ;   // it will go in scan and write in file.
  // ******opening file for reading -----

  ptr = fopen("myfile.txt","r");     // r goes for reading mode only.
  fscanf(ptr, "%s", string);
  printf("The content of the file is %s\n", string);

  // ******opening file for reading -----

  // ptr = fopen("myfile.txt","w");     // w goes for Writing mode only
  // fscanf(ptr, "%s", string);  // our old content will replace by string whatever you write.
  // printf("%s\n", string);
  
  // ******opening file for Adding only  -----

  ptr = fopen("myfile.txt","a");     // a goes for Adding mode only
  fscanf(ptr, "%s", string);  // our old content will not replace by string whatever you write. it will add extra.
  printf("%s\n", string);
  return 0;
}