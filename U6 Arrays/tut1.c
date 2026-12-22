#include <stdio.h>

void foo1(int x[12])
{
  printf("%zu\n", sizeof x);    // 8?! What happened to 48?
  printf("%zu\n", sizeof(int)); // 4 bytes per int

  printf("%zu\n", sizeof x / sizeof(int)); // 8/4 = 2 ints?? WRONG.

  printf("%d\n\n", *x); // 10, first element
}

int main(void)
{

  //---> 6.2 Getting the Length of an Array
  int i;
  int arr1[5];

  arr1[0] = 2;
  arr1[1] = 4;
  arr1[2] = 8;
  arr1[3] = 16;
  arr1[4] = 32;

  for (i = 0; i < sizeof arr1 / sizeof(int); i++)
  {
    printf("%d\n", arr1[i]);
  }

  printf("%zu\n\n", sizeof arr1 / sizeof(int));

  int arr2[12];
  arr2[0] = 10;
  arr2[1] = 11;
  arr2[2] = 12;
  foo1(arr2);
  // This is because when you “pass” arrays to functions, you’re only passing a pointer to the first element, and that’s what sizeof measures. More on this in the Passing Single Dimensional Arrays to Functions section, below.

  printf("%zd\n\n", sizeof(double[48])); // to see how many bytes would be needed for an array of 48 doubles.

//---> 6.3 Array Initializers
#define COUNT 6
  // int arr3[COUNT] = {[COUNT - 3] = 56, 32, 5, 354, 4}; //truncated
  int arr3[COUNT] = {[COUNT - 3] = 56, 32, 5};
  for (i = 0; i < sizeof arr3 / sizeof(int); i++)
  {
    printf("%d\t", arr3[i]);
  };

  printf("\n");

  int arr4[] = {11, [4] = 7, 8, 23}; // can leave out count
  for (i = 0; i < sizeof arr4 / sizeof(int); i++)
  {
    printf("%d\t", arr4[i]);
  };

  printf("\n");

  //---> 6.4 Out of Bounds!

  for (i = 0; i < 10; i++)
  {
    // printf("%d\t", arr3[i]); // 0	0	0	56	32	5	213909152	71	10	11
    printf("%d\n", arr4[i]); // 11	0	0	0	7	8	23	32767	0	0 //printing just anything as we have went out of bounds
  };

  //---> 6.5 Multidimensional Arrays

  int arr5[2][5][4]; // as many dimensions as you want, you can have, but the thing is as you add dimensions, memory consumption increases multiplicitly. An int array of dimension [100][100][100] eats up 4mb of space 100x100x100x4

  int arr6[2][5] = {
      {81, 82, 83, 84, 85},
      {91, 92, 93, 94, 95}};

  for (i = 0; i < 2; i++)
  {
    for (int j = 0; j < 5; j++)
    {
      // printf("(%d)\n", arr6[i][j]);
      printf("(%d,%d) = %d\n", i, j, arr6[i][j]);
    }
  };

  int arr7[3][3] = {[0][0] = 1, [1][1] = 2, [2][2] = 3};

  int k = 0;

  for (i = 0; i < 3; i++)
  {

    for (int j = 0; j < 3; j++)
    {
      if (k != i)
      {
        printf("\n");
      };
      // printf("(%d)\n", arr6[i][j]);
      printf("%d\t", arr7[i][j]);
      k = i;
    }
  };
  printf("\n");

  return 0;
}