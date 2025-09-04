// a program that asks for two numbers and adds them.//
#include <iostream>	

using namespace std;

int main()
{
	int num1, num2, sum;
	//defining variables

	cout << "Enter first number: ";
	//asking for first number

	cin >> num1;
	//getting first number

	cout << "Enter second number: ";
	//asking for second number

	cin >> num2;
	//getting second number

	sum = num1 + num2;
	//adding the two numbers

	cout << "The sum of " << num1 << " and " << num2 << " is " << sum << endl;
	//displaying the result

	return 0;
}

