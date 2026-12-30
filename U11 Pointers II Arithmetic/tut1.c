// 11 Pointers II: Arithmetic

#include <stdio.h>

int my_strlen(char *s)
{
  char *p = s; // earlier i was thinking *p and p as separate things, now i see, * simply tells the compiler that 1) p holds the address or 2) to dereference the address p is holding
  // see * as an action on p

  while (*p != '\0')
    p++;

  return p - s;
};

int main(void)
{
  //---> 11.1 Pointer Arithmetic

  //>---> 11.1.1 Adding to Pointers

  int arr1[5] = {41, 42, 43, 44, 45};
  int *p1 = arr1;
  printf("%d\t", *p1);         // 41
  printf("%d\n\n", *(p1 + 1)); // 42

  for (int i = 0; i < 5; i++)
  {
    printf("%d\t", *(p1 + i));
  };

  printf("\n\n");

  //>---> 11.1.2 Changing Pointers

  int *p2 = arr1;

  while (*p2 != 44)
  {
    printf("%d\t", *(p2));
    p2++;
  };

  printf("\n\n");

  //>---> 11.1.3 Subtracting Pointers

  printf("%d\n", my_strlen("Meow world"));

  return 0;
}
