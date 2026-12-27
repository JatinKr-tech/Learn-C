#include <stdio.h>

int main(void)
{
  //---> 9.4 Formatted Input

  // we can get formatted output with printf() (and, thus, fprintf() like we’ll see, below), we can do the same thing with fscanf().
  // Note: using scanf()-style functions can be hazardous with untrusted input. If you don’t specify field widths with your %s, you could overflow the buffer.
  // invalid numeric conversion result in undefined behavior. The safe thing to do with untrusted input is to use %s with a field width, then use functions like strtol() or strtod() to do the conversions.

  // we could read these with fgets() and then parse the string with sscanf() (and in that’s more resilient against corrupted files), but in this case, let’s just use fscanf() and pull it in directly.

  FILE *fp1;
  char name[512]; // Big enough for any name this program will encounter
  float length;
  int mass;

  fp1 = fopen("whales.txt", "r");
  while (fscanf(fp1, "%s %f %d", name, &length, &mass) != EOF)
    printf("%s Whale, %d mass, %.1f length\n", name, mass, length);

  fclose(fp1);

  //---> 9.5 Writing Text Files

  // In much the same way we can use fgetc(), fgets(), and fscanf() to read text streams, we can use fputc(), fputs(), and fprintf() to write text streams.

  FILE *fp2;
  int x = 32;

  // fp2 = fopen("output.txt", "w"); // outputs to a file named output.txt, if no file is present with that name then it creates one
  fp2 = stdout; // the program outputs to the console instead of to a file

  // fputc('J\n', fp2); //doesn't work as we can put only single character, we can't put a character and a newline both together
  fputc('J', fp2);
  fputc('\n', fp2);
  fprintf(fp2, "x = %d\n", x);
  fputs("Hello World\n", fp2);

  fclose(fp2);

  return 0;
};