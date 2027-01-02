#include <stdio.h>
#include <string.h>

void *my_memcpy(void *dest, void *src, int byte_count)
{
  // Convert void*s to char*s
  char *s = src, *d = dest;

  // Now that we have char*s, we can dereference and copy them
  while (byte_count--)
  {
    *d++ = *s++;
  }

  // Most of these functions return the destination, just in case
  // that's useful to the caller.
  return dest;
}

int main(void)
{
  //---> 11.3 void Pointers

  // A void* is definitely a pointer to an existing thing. But the void part of it indicates that we don’t know the type of the thing.
  // It enables us to write code that’s a little more type-agnostic, which is some nice flexibility to have in a typed language like C.

  // There are basically two use cases for this:
  // 1) A function is going to operate on something byte-by-byte. For example, memcpy() copies bytes of memory from one pointer to another, but those pointers can point to any type. memcpy() takes advantage of the fact that if you iterate through char*s, you’re iterating through the bytes of an object no matter what type the object is.
  // 2) A built-in C function knows how to do a job (like sorting), but it has no idea what type of data you're giving it. So it hands pairs of items back to your helper function as mystery pointers (void*), and your helper converts them to the real type to do the comparison.

  // Ex, the built-in memcpy() function:

  // void *memcpy(void *s1, void *s2, size_t n);
  // This function copies n bytes of memory starting from address s2 into the memory starting at address s1.

  char s[] = "Goats!";
  char t[100];

  memcpy(t, s, 7); // Copy 7 bytes--including the NUL terminator!

  printf("%s\n", t); // "Goats!"

  int a[] = {11, 22, 33};
  int b[3];

  memcpy(b, a, 3 * sizeof(int)); // Copy 3 ints of data

  printf("%d\n", b[1]); // 22

  // if we didn’t have void*. We’d have to write specialized memcpy() functions for each type:
  /**
    memcpy_int(int *a, int *b, int count);
    memcpy_float(float *a, float *b, int count);
    memcpy_double(double *a, double *b, int count);
    memcpy_char(char *a, char *b, int count);
    memcpy_unsigned_char(unsigned char *a, unsigned char *b, int count);
    //ugh yuk
   */

  // Note: there are some limits:
  // 1) You cannot do pointer arithmetic on a void*.
  // 2) You cannot dereference a void*.
  // 3) You cannot use the arrow operator on a void*, since it’s also a dereference.
  // 4) You cannot use array notation on a void*, since it’s also a dereference, as well

  // And if you think about it, these rules make sense. All those operations rely on knowing the sizeof the type of data pointed to, and with void*, we don’t know the size of the data being pointed to—it could be anything!

  // Q) if you can’t dereference a void* what good can it ever do you?
  // Like with memcpy(), it helps you write generic functions that can handle multiple types of data. But the secret is that, deep down, you convert the void* to another type before you use it!

  char a1 = 'X'; // A single char

  void *p1 = &a1; // p points to the 'X'
  char *q1 = p1;  // q also points to the 'X'

  // printf("%c\n", *p1); // ERROR--cannot dereference void*!
  printf("%c\n", *q1); // Prints "X"

  return 0;
}