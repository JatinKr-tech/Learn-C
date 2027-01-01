#include <stdio.h>

int my_strlen(char *s)
{
  return 0;
};

int main(void)
{
  //---> 11.2 Array/Pointer Equivalence

  // the fundamental formula of array/pointer equivalence:
  // a[b] == *(a + b)

  // The spec is specific, as always, declaring (in C11 §6.5.2.1¶2):
  // E1[E2] is identical to (*((E1)+(E2)))

  // above one looks complecated as hell, just use parentheses so math happens in right order

  int a[] = {11, 22, 33, 44, 55};
  int *p = a;

  for (int i = 0; i < 5; i++)
    printf("%d\t", a[i]); // Array notation with a

  printf("\n\n");

  for (int i = 0; i < 5; i++)
    printf("%d\t", p[i]); // Array notation with p

  printf("\n\n");

  for (int i = 0; i < 5; i++)
    printf("%d\t", *(a + i)); // Pointer notation with a

  printf("\n\n");

  for (int i = 0; i < 5; i++)
    printf("%d\t", *(p + i)); // Pointer notation with p

  // We saw from above example that we can use pointer or array notion to access elements. Same with a pointer variable.

  // Note: The one big difference is that you can modify a pointer to point to a different address, but you can’t do that with an array variable. In other words, you can’t assign into an array variable at all—only into individual elements of that array.
  // If you really want to copy one array to another, you have to use a function like memcpy() (or a loop) to make that happen.

  printf("\n\n");

  //>---> 11.2.1 Array/Pointer Equivalence in Function Calls

  // This is where we will encounter this concept the most

  // e.g.: my_strlen function

  // you can pass either an array or a pointer to this function and have it work!

  char s[] = "Antelopes";
  char *t = "Wombats";

  printf("%d\n", my_strlen(s)); // Works!
  printf("%d\n", my_strlen(t)); // Works, too!

  return 0;
}