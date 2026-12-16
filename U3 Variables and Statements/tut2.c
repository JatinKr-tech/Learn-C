// 3.2 Operators and Expressions

#include <stdio.h>

int main(void)
{

  //---> 3.2.1 Arithmetic

  /*
  i = i + 3;  // Addition (+) and assignment (=) operators, add 3 to i
  i = i - 8;  // Subtraction, subtract 8 from i
  i = i * 9;  // Multiplication
  i = i / 2;  // Division
  i = i % 5;  // Modulo (division remainder)
  */

  /*
  i += 3;  // Same as "i = i + 3", add 3 to i
  i -= 8;  // Same as "i = i - 8"
  i *= 9;  // Same as "i = i * 9"
  i /= 2;  // Same as "i = i / 2"
  i %= 5;  // Same as "i = i % 5"
  */

  //---> 3.2.2 Ternary Operator

  // y += x > 10? 17: 37;
  int x = 7;
  int y = 0;
  if (x > 10)
  {
    y += 17;
  }
  else
  {
    y += 37;
  };
  printf("%d\n", y);

  printf("The number %d is %s.\n", x, x % 2 == 0 ? "even" : "odd");

  //---> 3.2.3 Pre-and-Post Increment-and-Decrement

  int i = 10;
  int j = 5 + i++; // Compute 5 + i, _then_ increment i

  printf("%d, %d\n", i, j); // Prints 11, 15

  i = 10;
  j = 5 + ++i; // Increment i, _then_ compute 5 + i

  printf("%d, %d\n", i, j); // Prints 11, 16

  for (i = 0; i < 10; i++)
    printf("i is %d\n", i);

  //---> 3.2.4 The Comma Operator

  x = (1, 2, 3);

  printf("x is %d\n", x); // Prints 3, because 3 is rightmost

  for (i = 0, j = 10; i < 100; i++, j++)
    printf("%d, %d\n", i, j);

  //---> 3.2.5 Conditional Operators

  /*
  a == b;  // True if a is equivalent to b
  a != b;  // True if a is not equivalent to b
  a < b;   // True if a is less than b
  a > b;   // True if a is greater than b
  a <= b;  // True if a is less than or equal to b
  a >= b;  // True if a is greater than or equal to b
  */
  int a = 6;
  if (a <= 10)
    printf("Success!\n");

  //---> 3.2.6 Boolean Operators

  /*
  &&	and
  ||	or
  !	not
  */

  //---> 3.2.7 The sizeof Operator

  // it tells you the size (in bytes) that the "type" of a particular expression (which might be just a single variable) uses in memory. It’s the size in bytes of the type of the expression, not the size of the expression itself.
  // This can be different on different systems, except for char and its variants (which are always 1 byte).
  // not returned as int but as size_t represented as %zu
  //%zd to print negative values of sizeof
  a = 8;
  char *word1 = "Hello meow";
  char *word2 = "Welcome meow";
  float f1 = 3.14;
  bool b1 = true;
  printf("size of a is %zu\n", sizeof a);         // size of a is 4
  printf("size of a is %zd\n", sizeof a);         // size of a is 4
  printf("size of word is %zu\n", sizeof *word1); // size of *word1 is 1
  printf("size of word is %zd\n", sizeof *word1); // size of *word1 is 1
  printf("size of word is %zu\n", sizeof *word2); // size of *word2 is 1
  printf("size of word is %zd\n", sizeof *word2); // size of *word2 is 1
  printf("size of f1 is %zu\n", sizeof f1);       // size of f1 is 4
  printf("size of f1 is %zd\n", sizeof f1);       // size of f1 is 4
  printf("size of b1 is %zu\n", sizeof b1);       // size of b1 is 1
  printf("size of b1 is %zd\n", sizeof b1);       // size of b1 is 1

  printf("size of char is %zu\n", sizeof(char)); // Prints 1 on all systems
  printf("size of int is %zu\n", sizeof(int));   // Prints 4 on my system

  // Note : sizeof is a compile-time operation (time complexity)

    return 0;
}