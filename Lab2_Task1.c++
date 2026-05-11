#include <iostream>   
using namespace std;  

// Function that compares two numbers using pointers
int *marks(int *a, int *b)
{
  int **ptr;   // Double pointer (pointer to pointer)

  if (*a > *b)   // If value at address a is greater
  {
    cout << *a << " this is maximum" << endl;  // Print maximum value
    
    ptr = &a;     // Store address of pointer 'a' in double pointer
    return *ptr;  // Return the pointer stored inside ptr (which is a)
  }
  else if (*a < *b)   // If value at address b is greater
  {
    cout << *b << " this is maximum" << endl;  // Print maximum value
    
    ptr = &b;     // Store address of pointer 'b' in double pointer
    return *ptr;  // Return the pointer stored inside ptr (which is b)
  }
  else   // If both numbers are equal
  {
    cout << "Both are equal";
  }
}

int main()
{
  int num1;   // First number
  int num2;   // Second number

  cout << "Enter a Number: ";
  cin >> num1;   // Input first number

  cout << "Enter a Number: ";
  cin >> num2;   // Input second number

  marks(&num1, &num2);   // Pass addresses of num1 and num2

  return 0;   