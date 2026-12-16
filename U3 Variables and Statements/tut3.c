// 3.3 Flow Control

#include <stdio.h>
#include <stdlib.h>

int main(void)
{

  // Let’s take a look at a number of constructs: if, for, while, and do-while.

  //---> 3.3.1 The if-else statement

  int i = 99;

  if (i == 10)
    printf("i is 10!\n");

  else if (i == 20)
    printf("i is 20!\n");

  else if (i == 99)
  {
    printf("i is 99! My favorite\n");
    printf("I can't tell you how happy I am.\n");
    printf("Really.\n");
  }

  else
  {
    printf("i is some crazy number I've never heard of.\n");
  };

  //---> 3.3.2 The while statement

  i = 0;

  while (i < 10)
  {
    printf("i is now %d!\n", i);
    i++;
  }

  printf("All done!\n");

  //---> 3.3.3 The do-while statement

  // They are basically the same, except if the loop condition is false on the first pass, do-while will execute once, but while won’t execute at all

  i = 10;

  do
  {
    printf("do-while: i is %d\n", i);
    i++;
  } while (i < 10);
  printf("All done!\n");

  int r;

  do
  {
    r = rand() % 100; // Get a random number between 0 and 99
    printf("%d\n", r);
  } while (r != 37); // Repeat until 37 comes up

  //---> 3.3.4 The for statement

  // for (initialize things; loop if this is true; do this after each loop)

  for (i = 0; i < 5; i++)
  {
    printf("%d\n", i);
  };

  int j;
  for (i = 0, j = 999; i < 10; i++, j--)
  {
    printf("%d, %d\n", i, j);
  };

  // An empty for will run forever:

  /*
  for(;;){
    printf("This will keep printing");
  };
  */

  //---> 3.3.5 The switch Statement

  char c = 'b';

  switch (c)
  {
  case 'a':
    printf("It's 'a'!\n");
    break;

  case 'b':
    printf("It's 'b'!\n");
    break;
    // __attribute__((fallthrough)); //works in C23
    ;

  case 'c':
    printf("It's 'c'!\n");
    [[fallthrough]];
  }

  return 0;
}