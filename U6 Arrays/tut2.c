#include <stdio.h>

void func1(int *a, int len)
{
  for (int i = 0; i < len; i++)
  {
    printf("%d\t", a[i]);
  }
  printf("\n");
};
void func2(int a[], int len)
{
  for (int i = 0; i < len; i++)
  {
    printf("%d\t", a[i]);
  }
  printf("\n");
};
void func3(int a[5], int len)
{
  for (int i = 0; i < len; i++)
  {
    printf("%d\t", a[i]);
  }
  printf("\n");
};

void times2(int *a, int len)
{
  for (int i = 0; i < len; i++)
  {
    a[i] *= 2;
  }
  printf("\n");
};

// void print_2D_array(int a[2][3]) //same as below
void print_2D_array(int a[][3]) // The compiler really only needs the second dimension so it can figure out how far in memory to skip for each increment of the first dimension. In general, it needs to know all the dimensions except the first one.
{
  for (int row = 0; row < 2; row++)
  {
    for (int col = 0; col < 3; col++)
      printf("%d ", a[row][col]);
    printf("\n");
  }
};

int main(void)
{

  //---> 6.6 Arrays and Pointers

  int arr1[5] = {222, 5, 12, 65, 11};
  int *p;
  // p = &arr1; //doesn't work,
  // Why? &arr1 means "address of the entire 5-box row." so step size is 4x5=20 but by doing int *p you defined that p will point to a value whose step size is 4, that's why it doesn't work
  p = arr1; // pointing to first element in arr1
  printf("%d\n", *p);

  int *p2;
  p2 = &arr1[0];
  printf("%d\n", *p);

  //>---> 6.6.2 Passing Single Dimensional Arrays to Functions

  func1(arr1, sizeof arr1 / sizeof(int));
  func2(arr1, sizeof arr1 / sizeof(int));
  func3(arr1, sizeof arr1 / sizeof(int));

  // when you give 1-D array as argument to a function, no matter how long your array is, it doesn't matter cuz as we know first element matters here only.
  // when you give 2-D array as argument to a function, it matters how big your array is, for ex:
  // Row 0: [ 1 ] [ 2 ] [ 3 ]   Row 1: [ 4 ] [ 5 ] [ 6 ], When the function accesses a[1][0] (row 1, column 0), C has to skip over all of Row 0 to reach 4. To calculate that jump, C must know how wide each row is.

  //>---> 6.6.3 Changing Arrays in Functions

  int arr2[5] = {25, 5, 30, 65, 110};
  for (int i = 0; i < 5; i++)
  {
    printf("%d\t", arr2[i]);
  };

  printf("\n");
  times2(arr2, 5);

  for (int i = 0; i < 5; i++)
  {
    printf("%d\t", arr2[i]);
  };
  printf("\n\n");

  //>---> 6.6.4 Passing Multidimensional Arrays to Functions

  // The story changes a little when we’re talking about multidimensional arrays. C needs to know all the dimensions (except the first one) so it has enough information to know where in memory to look to find a value.

  int arr3[2][3] = {
      {1, 2, 3},
      {4, 5, 6}};

  print_2D_array(arr3);

  // Note: C will not stop you—or even necessarily warn you—if you try to read or write outside an array's valid range, as it does minimal compile-time bound checkings.

  return 0;
}