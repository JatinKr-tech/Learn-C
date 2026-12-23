// Strings

// Well, turns out strings aren’t actually strings in C. That’s right! They’re pointers much like Arrays

#include <stdio.h>
#include <string.h>

int my_strlen(char *s)
{
  int count = 0;

  while (s[count] != '\0') // Single quotes for single char
    count++;

  return count;
};

int main(void)
{
  //---> 7.1 String Literals

  //---> 7.2 String Variables

  char *s = "Hello, world!"; // pointer to a char. The string variable s is actually a pointer to the first character in that string, namely the H

  printf("%s\n", s); // "Hello, world!"
  // we can print it with the %s (for “string”) format specifier

  //---> 7.3 String Variables as Arrays

  char a[] = "Hello, World!!";
  printf("%d\n", sizeof a);

  for (int i = 0; i < sizeof a - 1; i++) // Why size of a = 15 instead of 14? 7.6
  {
    printf("%c", a[i]);
  };

  printf("\n");
  printf("%s\n\n", a);

  //---> 7.4 String Initializers

  char *r = "Hello, world!";
  char t[] = "Hello, again!";

  // r[0] = 'z'; // BAD NEWS: tried to mutate a string literal!
  t[0] = 'z';        //  No problem
  printf("%s\n", t); // zello, again!

  // These two initializers are subtly different, when compiler runs our program, it splits the memory into several parts, the two of which are 1) .rodata 2) The Stack: Where local variables live inside functions. Marked as read and write.
  // When we use *r, the compiler bakes the bytes directly into .rodata and so it becomes non-writable. r stores only the address to that data. Compilers do this for efficiency we we declare the same thing again with different vars, all vars are pointing to the exact same bytes.
  // t[] is simply a shortcut to write Arrays. Because we wrote char t[] (an array), we are asking C to reserve 14 actual boxes right inside our function's own workspace (the stack)

  //---> 7.5 Getting String Length

  // C doesn't track the length of the string, but we can use a function in <string.h> called strlen() that can be used to compute the length of any string in bytes

  printf("The string is %zu bytes long.\n", strlen(r));    // 13
  printf("The string is %zu bytes long.\n", my_strlen(r)); // 13

  //---> 7.6 String Termination

  // Two ways to store strings:
  //  Store characters + a length number (needs ≥2 bytes if length > 255).
  //  Store characters + a 1-byte terminator at the end.

  // C chose #2 (to save memory). A C string is simply:
  // A pointer to the first character.
  // A zero-valued NUL character ('\0') marking the end.

  // Implicit terminator: Double-quoted strings automatically append \0 behind the scenes (e.g., "Hello!" → "Hello!\0").

  // How strlen() works: Counts characters one by one until it hits '\0': check out my_strlen

  //---> 7.7 Copying a String

  char s1[] = "Hello, world!";
  char *t1;

  // This makes a copy of the pointer, not a copy of the string!
  t1 = s1;

  // We modify t
  t1[0] = 'z';

  // But printing s shows the modification!
  // Because t and s point to the same string!

  printf("%s\n", s1); // "zello, world!"

  // If you want to make a copy of a string, you have to copy it a byte at a time—this means that you’re going to take the individual bytes of the string from one place in memory and duplicate them somewhere else in memory. This is made easier with the strcpy() function.

  // Before you copy the string, make sure you have room to copy it into, i.e. the destination array that’s going to hold the characters needs to be at least as long as the string you’re copying.

  char s2[] = "Hello, world!";
  char t2[20];

  strcpy(t2, s2);

  t2[0] = 't';

  printf("%s\n", t2); // tello, world!
  printf("%s\n", s2); // Hello, world!

  return 0;
}