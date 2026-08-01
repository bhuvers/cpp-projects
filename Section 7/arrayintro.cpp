#include <iostream>

using namespace std;

int main() {
   /*
   Declaring Arrays:
   Element_Type Array_name [constant number of elements in the array]
   can use variables if declared constant

   Initializing arrays:
    Element_Type Array_name [constant number of elements in the array] {array list}
    
    Accessing values:
    like lists for python, index goes from 0 to n-1

    arrays are also mutable, and you can also have a condiitonal array

    int bhuvi_points [] {20,17,14,19,15,17}

   */
  int bhuvi_points [5] {};
  int bhuvi_scores [6] {35,36};

  // multidimensional arrays int array_name [rows][columns]
  int movie_rating [3] [4] {
    {0,2,3,4},
    {2,3,4,5},
    {1,4,4,5}
  };
  return 0;

}