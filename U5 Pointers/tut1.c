#include <stdio.h>

int incriment(int *p)
{
  return *p = *p + 1;
}

int main(void)
{

  //--->5.1 Memory and Variables

  // A variable contains value meanwhile a pointer points to the address of that value in memory

  int i = 10;

  printf("The value of i is %d\n", i);           // The value of i is 10
  printf("And its address is %p\n", (void *)&i); // And its address is 00000020C37FFCEC
  // That Hexadecimal is in terabytes, do i have that much ram, no! Modern computers use a miraculous technology called virtual memory that makes processes think they have the entire memory space of your computer to themselves, regardless of how much physical RAM backs it up. So even though the address was that huge number, it’s being mapped to some lower physical memory address by the virtual memory system of my CPU.

  //---> 5.2 Pointer Types

  // for a pointer we define what type of data it points to or holds address to, that's why we use int even though its address could look something like this : 00000020C37FFCEC. char can hold value of only one letter so we use pointers like: char *sentence = "Hello world!!";

  int *p = &i;
  printf("%d\n", p); // using %d give only 4 bytes so we get truncated address
  printf("%p\n", p); // 00000020C37FFCEC

  //---> 5.3 Dereferencing

  // what is the dereference operator? It’s actually called the indirection operator, because you’re accessing values indirectly via the pointer

  int i2 = 5;
  int *p2 = &i2;
  *p2 = 10;
  printf("%d\n", i2);
  printf("%d\n", *p2);

  //---> 5.4 Passing Pointers as Arguments

  int j = 68;
  int *k = &j;

  printf("%d\n", j); // 68
  incriment(k);
  printf("%d\n", j); // 69

  // As a general rule, if you want the function to modify the thing that you’re passing in such that you see the result, you’ll have to pass a pointer to that thing.

  //---> 5.5 The NULL Pointer

  // Any pointer variable of any pointer type can be set to a special value called NULL
  // the NULL pointer is a good sentinel value and general indicator that a pointer hasn’t yet been initialized.

  int *p3 = NULL;
  // *p3 = 12; //How null can equal to 12?? so its not possible (crash)
  // *p3 = 0; //Still (crash)
  printf("%p3\n", p3);

  p3 = &j; // works

  printf("%p3\n", p3);

  //---> 5.6 A Note on Declaring Pointers

  // we can do all these, as they are valid:

  int a;
  int b;
  int a1, b1;
  int *a2, b2;
  int a3, *b3;
  int *a4, b4, a5, b5, a6, *b6, *a7, b7;

  // 5.7 sizeof and Pointers

  // Prints size of an 'int'
  printf("%zu\n", sizeof(int));

  // p is type 'int *', so prints size of 'int*'
  printf("%zu\n", sizeof a);

  // *p is type 'int', so prints size of 'int'
  printf("%zu\n", sizeof *a2);

  // Just remember that sizeof is all about the type of the expression, not the variables in the expression themselves.

  return 0;
}