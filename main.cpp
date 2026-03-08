#include <iostream>

using namespace std;

int main() {
	int count ;
	char oprtr;
	double  num1;
	double result = 0;

	cout << "How many numbers do you want to use?" << endl;
	cin >> count;

	if (count <= 0)
	{
		cout << "Invalid number count!" << endl;
		return 0;
	}

	cout << "Enter operator (+, -, *, /): "<<endl;
	cin >> oprtr;

	cout << "Enter the number 1" << endl;
	cin>> result;

	for (int i = 2;i < count;i++) {
		cout << "Enter the number " << i << endl;
		cin >> num1;
		switch (oprtr) {
		case'+':
				result += num1;
				break;

		case'-':
			result -= num1;
			break;


		case'*':
			result *= num1;
			break;

		case'/':

			if (num1 == 0)
			{
				cout << "Error: division by zero is not allowed!" << endl;
				return 0;
			}

			result /= num1;
			break;

		default:
			cout << "Invalid operator!" << endl;
			return 0;
		}
	}
	cout << "Result: " << result << endl;

}