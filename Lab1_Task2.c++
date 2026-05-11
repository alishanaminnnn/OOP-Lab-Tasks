#include <iostream>
using namespace std;  

// Function to swap two numbers using pointers
void swap(int *num1, int *num2)
{
	int temp;           // Temporary variable to store one value
	
	temp = *num1;       // Store value of num1 in temp
	*num1 = *num2;      // Assign value of num2 to num1
	*num2 = temp;       // Assign temp value (original num1) to num2
}

int main() {
	int a,b;   // Declare two integer variables
	
	cout<<"Enter your numbers for swapping"<<endl;  // Ask user for input
	cin>>a>>b;  // Take input from user
	
	swap(&a,&b);   // Call swap function and pass addresses of a and b
	
	cout<<"Swapped numbers are:\n"<<a<<endl<<b<<endl;  // Display swapped values
	
	return 0;
}