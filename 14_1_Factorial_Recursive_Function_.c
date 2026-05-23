#include <stdio.h>
int factorial(int num)
{
  if (num == 1 || num == 0)
  {
    return 1;
  }
  else
  {
    return (num * factorial(num - 1));
  }
}

int main()
{
  int num;
  printf("Enter the number whose factorial you want\n");
  scanf("%d", &num);
  printf("The factorial of %d is %d", num, factorial(num));

  return 0;
}
