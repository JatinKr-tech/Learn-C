#include <stdio.h>

void func1(void)
{
  printf("this is function 1\n");
};

int plus_one(int n)
{
  return ++n;
};

int prototype_func(void);

int main(void)
{

  func1();

  //--->4.1 Passing by Value
  int i = 2;

  int a = plus_one(i);

  printf("%d\n", i);
  printf("%d\n", a);

  //--->4.2 Function Prototypes

  int b = prototype_func();
  printf("%d\n", b);

  //---> 4.3 Empty Parameter Lists

  /*
  void foo();
  void foo(void); // Same in C23 but it was very different in old version, for best practice write void
  */

  // There are two contexts we need to consider.

  // 1) Omitting all parameters where the function is defined
  // 2) Omitting all parameters in a prototype

  /*
  void foo()  // Should really have a `void` in there
  {
    printf("Hello, world!\n");
  }
  */
  // While the spec says that this indicates the function foo() takes no parameters, compilers are free to not warn you if you mistakenly pass an argument in. And it’s undefined behavior if you do. To avoid all that, just put void in there.

  /*
  void foo();
  void foo(void);  // Not the same!
  */

  // Leaving void out of the prototype indicates to the compiler that there is no additional information about the parameters to the function. It effectively turns off all that type checking, making void foo(); not a “prototype” at all, really. It’s just a forward declaration.

  return 0;
};

int prototype_func(void)
{
  printf("This is a Prototype function\n");
  return 6767;
}