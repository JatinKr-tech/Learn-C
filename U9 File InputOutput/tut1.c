// 9 File Input/Output

#include <stdio.h>

int main(void)
{
  //---> 9.1 The FILE* Data Type

  // When we do any kind of I/O in C, we do so through a piece of data that you get in the form of a FILE* type. This FILE* holds all the information needed to communicate with the I/O subsystem about which file you have open, where you are in the file, and so on.
  // What does this mean? : it means you never talk directly to a file or device in C—you talk through a FILE* pointer that tracks everything for you.

  // you should think of a “file” as a special case of a “stream”. There are other ways to stream data into a program than just reading from a file.

  // three streams that are already open for you and ready for use are: stdin, stdout, stderr
  printf("Hello, world!\n");
  fprintf(stdout, "Hello, world!\n"); // printf to a file
  fprintf(stderr, "Hello, world!\n"); // printf to a file

  //./foo > output.txt 2> errors.txt   # This command is Unix-specific //More on this later

  // For this reason, you should send serious error messages to stderr instead of stdout.

  //---> 9.2 Reading Text Files

  // Streams are largely categorized two different ways: text and binary.
  // the general rule is that if you’re able to edit the file in a regular text editor, it’s a text file. Otherwise, it’s binary. More on binary later.

  FILE *fp;                     // Variable to represent open file
  fp = fopen("hello.txt", "r"); // Open file for reading
  // fopen() will return NULL if something goes wrong
  int c = fgetc(fp); // Read a single character
  // Why c is an int instead of a char?
  printf("%c\n", c);
  fclose(fp); // Close the file when done
  // good habit to close the files when you are done!

  // The FILE* keeps track of our position in the file. So subsequent calls to fgetc() would get the next character in the file, and then the next, until the end.
  // This is a pain, we can make it easier!!

  return 0;
};