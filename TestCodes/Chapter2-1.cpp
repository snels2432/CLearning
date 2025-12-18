#include <iostream>
using namespace std;
#include <string>


int main() 
{
	int inputNumber;

	cout << "Please Enter a Number" << endl;

	cin >> inputNumber; 

	cout << "Please Enter Your Name" << endl;
	string inputName;
	cin >> inputName;

	cout << inputName << " Entered the number " << inputNumber << endl;

	return 0;
}
