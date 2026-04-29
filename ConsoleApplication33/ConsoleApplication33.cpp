

#include <iostream>
using namespace std;

void FindFactor(long number, long search)
{
	for (long i = 1; i <= number; i++)
	{
		if (number % i == 0)
		{
			if (i == search)
			{
				cout << "The digit is found in the factors." << endl;
				return;
			}
		}
	}
	cout << "The digit is not found in the factors." << endl;
}

int main()
{
	long number, search;
	cout << "Enter a six-digit number: ";
	cin >> number;
	cout << "Enter a digit to search for: ";
	cin >> search;
	if (number < 100000 || number > 999999) {
		cout << "The number is not a six-digit number." << endl;
	}
	else
	{
		FindFactor(number, search);
	}
}

