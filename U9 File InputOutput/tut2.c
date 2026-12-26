#include <stdio.h>

int main(void)
{
  //---> 9.3 End of File: EOF

  // There is a special character defined as a macro: EOF. This is what fgetc() will return when the end of the file has been reached and you’ve attempted to read another character.

  // EOF is the reason why fgetc() and functions like it return an int instead of a char.
  // EOF isn’t a character proper, and its value likely falls outside the range of char. Since fgetc() needs to be able to return any byte and EOF, it needs to be a wider type that can hold more values. so int it is.

  FILE *fp1;
  int c1;

  fp1 = fopen("hello.txt", "r");

  while ((c1 = fgetc(fp1)) != EOF)
    printf("%c", c1);

  fclose(fp1);

  printf("\n\n");

  //>---> 9.3.1 Reading a Line at a Time

  // we use fgets(), it takes a pointer to a char which can hold bytes, enough to read, FILE* to read from.
  // It returns NULL on end-of-file or error. fgets() is even nice enough to NUL-terminate the string when its done

  FILE *fp2;
  char s1[1024];
  int increment = 0;

  fp2 = fopen("hello.txt", "r");

  while (fgets(s1, sizeof s1, fp2) != NULL)
    printf("%d : %s", ++increment, s1); // s1 only holds one line at a time, and each time the while loop repeats, it gets overwritten with the next line from the file.

  fclose(fp2);

  return 0;
}