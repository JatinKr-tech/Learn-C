#include <stdio.h>

int main(void)
{
  //---> 9.6 Binary File I/O

  // Binary files/streams work very similarly to text files, except the I/O subsystem doesn’t perform any translations on the data like it might with a text file. With binary files, you get a raw stream of bytes, and that’s all.

  // The big difference in opening the file is that you have to add a "b" to the mode. That is, to read a binary file, open it in "rb" mode. To write a file, open it in "wb" mode.

  // you shouldn't use text functions like fprintf() for binary files. In binary files: Data is just raw bytes, so the value 0 is completely normal data—just like 5, 37, or 255

  FILE *fp1;
  unsigned char binary[6] = {1, 8, 45, 7, 69, 96};

  fp1 = fopen("output.bin", "wb");

  // In the call to fwrite, the arguments are:
  //
  // * Pointer to data to write
  // * Size of each "piece" of data
  // * Count of each "piece" of data
  // * FILE*

  // fwrite(binary, 1, 6, fp1);
  fwrite(binary, sizeof(char), 6, fp1); // for the middle two arguments: We have items that are this big, and we want to write that many of them.

  fclose(fp1);

  FILE *fp2;
  unsigned char c2;

  fp2 = fopen("output.bin", "rb");

  while (fread(&c2, sizeof(char), 1, fp2) > 0)
    printf("%d\n", c2);

  fclose(fp2);

  //>---> 9.6.1 struct and Number Caveats

  // We know compiler adds padding to struct as it sees fit, different compilers do that differently. so dumping struct to a binary file is not a good idea, if you use different compiler tomorrow that compiler will have different padding standards and your data will become unrecognizable.

  // Let's look at a different problem releated to it first, Numbers!

  // Turns out all architectures don’t represent numbers in memory the same way.

  /*
  unsigned short v = 0x1234; // Two bytes, 0x12 and 0x34
  fwrite(&v, sizeof v, 1, fp3);
  */

  // Well, it seems like it should be 0x12 followed by 0x34, right? Well i get : 34 and then 12, which is reversed of expected output

  // This has something to do with what’s called the endianess79 of the architecture. Some write the most significant bytes first, and some the least significant bytes first.
  // This means that if you write a multibyte number out straight from memory, you can’t do it in a portable way
  // A similar problem exists with floating point. Most systems use the same format for their floating point numbers, but some do not. No guarantees!

  // So… how can we fix all these problems with numbers and structs to get our data written in a portable way?
  // The summary is to serialize the data, which is a general term that means to take all the data and write it out in a format that you control, that is well-known, and programmable to work the same way on all platforms.

  // As you might imagine, this is a solved problem. There are a bunch of serialization libraries you can take advantage of, such as Google’s protocol buffers81, out there and ready to use. They will take care of all the gritty details for you, and even will allow data from your C programs to interoperate with other languages that support the same serialization methods.

  return 0;
}