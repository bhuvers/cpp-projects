#include <iostream>
#include <climits>
using namespace std;

int main() {
  /* Sizeof operator
  determines the bit size of a variable or object

  uses <climits> and <cfloat> variables
  tells us size and precision information
  */

  cout << sizeof(char);
  cout << sizeof(float);
  cout << sizeof(double);
  cout << CHAR_MIN;
  cout << INT_MIN;
  cout << SHRT_MIN;
  cout << CHAR_MAX;

  int age {21};

  cout << sizeof(age) << endl;

  double wage {22.24};
  cout << sizeof(wage);
     return 0;
}