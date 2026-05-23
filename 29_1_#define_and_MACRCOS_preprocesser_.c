#include<stdio.h>

#define pi 3.14   // it will give 3.17 at all the place of pi.
#define D 4/3     // We are defining hear D==4/3'

//  Making MACROS
#define square(radius)radius*radius  // now we can use square at the place of radius*radius.
// we can do simliar for cude also.
#define cube(radius)radius*radius*radius    // enter inside() that name you are giving from main. 

int main(){
  int radius;
  printf("Enter the radius of circle:\n");
  scanf("%d",&radius);
  // Area of circle
  printf("The area of circle of radius %d is = %.2f\n", radius, pi*square(radius));
  
  // voloume of sphare 
  printf("The volume of sphare of radius %d is = %.2f\n", radius, D*pi*cube(radius));
  // if we do not use cube(), We can use radius*radius*radius , and at the place of D can use 4/3.

  return 0;
}