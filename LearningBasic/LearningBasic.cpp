// LearningBasic.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class MyClass {
public:
	int firstNumber;
	int secondNumber;
	int repeat;
	int choose;
private:
	int y;
};

int main()
{
	MyClass obj;

	cout << "Enter Number 1: ";
	cin >> obj.firstNumber;
	cout << "Enter Number 2: ";
	cin >> obj.secondNumber;

	int sum = obj.firstNumber + obj.secondNumber;
	cout <<"total sum : " << sum << "\n";
	cout << endl;

	if (sum > 10) {
		cout << "sum is more than 10\n";
	}
	else {
		cout << "sum is less than 10\n";
	}

	cout << "input repeat :";
	cin >> obj.repeat;

	for (int i = 0; i < obj.repeat; i++)
	{
		cout << i;
		cout << endl;
	}


	cout << "input from 1 to 3 : ";

	cin >> obj.choose;

	switch (obj.choose) {
		case 1:
			cout << "you choose 1";
			break;

		case 2:
			cout << "you choose 2";
			break;

		case 3:
			cout << "you choose 3";
			break;
		default:
			cout << "out of range";
			break;
	}
	cout << endl;

    //std::cout << "Hello World!\n";
	cout << "Hello World!";

	return 0;
}



// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
