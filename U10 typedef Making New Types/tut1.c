// typedef Making New Types

// Well, not so much making new types as getting new names for existing types. Sounds kinda pointless on the surface, but we can really use this to make our code cleaner.
#include <stdio.h>

int main(void)
{
  //---> 10.1 typedef in Theory
  typedef int antelope; // Make "antelope" an alias for "int"
  antelope x = 10;      // Type "antelope" is the same as type "int"

  typedef int antelope, bagel, mushroom; // These are all "int"

  //>---> 10.1.1 Scoping

  // typedef follows regular scoping rules.
  // For this reason, it’s quite common to find typedef at file scope (“global”) so that all functions can use the new types at will.

  //---> 10.2 typedef in Practice

  //>---> 10.2.1 typedef and structs
  struct animal
  {
    char *name;
    int leg_count, speed;
  };

  typedef struct animal animal;

  struct animal y; // This works
  animal z;        // This also works because "animal" is an alias

  //

  typedef struct animal2
  {
    char *name;
    int leg_count, speed;
  } animal2; // this is more common than above one

  struct animal2 y2;
  animal2 z2;

  // anonymous structures, even more short way of writing

  typedef struct
  {
    char *name;
    int leg_count, speed;
  } animal3; // <-- new name

  // struct animal3 y3;  // ERROR: this no longer works--no such struct!
  animal3 z3; // This works because "animal" is an alias

  //>---> 10.2.2 typedef and Other Types

  // this topic is about better practices and more usefulness that's it

  //>---> 10.2.3 typedef and Pointers

  // You can make a type that is a pointer.

  typedef int *intptr;

  int a = 10;
  intptr b = &a; // "intptr" is type "int*"

  // useless tbh

  //>---> 10.2.4 typedef and Capitalization

  typedef struct
  {
    int x, y;
    // } my_point;
    // } MyPoint;
    // } Mypoint;
  } MY_POINT; // can use any, but K&R uses leading uppercase more so...

  //---> 10.3 Arrays and typedef

  // Make type five_ints an array of 5 ints
  typedef int five_ints[5];

  five_ints arr = {11, 22, 33, 44, 55};

  // useless tbh

  return 0;
}