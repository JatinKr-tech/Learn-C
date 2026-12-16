// 3.1 Variables

#include <stdio.h>

int main(void)
{
  //.....................................
  // You can use any characters in the range 0-9, A-Z, a-z, and underscore for variable names, with the following rules:

  // You can’t start a variable with a digit 0-9.
  // You can’t start a variable name with two underscores.
  // You can’t start a variable name with an underscore followed by a capital A-Z.

  int _i = 5;

  int iui;   // uninitialized
  float fuf; // uninitialied
  // Uninitialized variables have indeterminate value37. They have to be initialized or else you must assume they contain some nonsense number.
  // Most of the times, the indeterminate value is zero… but it can vary from run to run! Never assume the value will be zero, even if you see it is. Always explicitly initialize variables to some value before you use them

  int i = 2;
  float f = 3.14;
  char *s = "Hello, world!"; // char * ("char pointer") is a string

  printf("%s  i = %d and f = %f!\n", s, i, f);
  printf("%s  i = %n and f = %f!\n", s, i, f);
  // printf("%d  i = %d and f = %d!\n", s, i, f);
  // printf("%a  i = %b and f = %c!\n", s, i, f);
  // printf("%s  i = %d and f = %f!\n", s, f, i);
  // printf("%s  i = %d and f = %f!\n", s, f, f);
  // printf("%s  i = %i and f = %f!\n", s, i, f);
  printf("i = i\n");

  char *d = "Welcome";

  printf("%d\n", *d);

  // if it finds a %d, it looks to the next parameter that was passed, and prints it out as an integer. If it finds a %f, it prints the value out as a float. If it finds a %s, it prints a string.

  int ii, jj;

  //---> 3.1.3 Boolean Types

  ii = 1;
  if (ii)
  {
    printf("Yeah so the bool was used this way in old times\n");
  };

  // bool x = true;
  bool x = false;

  if (x)
  {
    printf("bool was integrated from C23\n");
  };

  printf("%d\n", true == 12); // 0, any non 0 value is true but true has numeric value 1 probably
  printf("%d\n", true == 1);  // 1
  return 0;
}
