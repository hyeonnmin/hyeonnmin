#include <iostream>
#include <string>

using namespace std;

int main()
{
	int num;
	int ind = 0;
	for (int i = 0; i < 3; ++i)
	{
		string input;
		cin >> input;

		if (input != "Fizz" && input != "Buzz" && input != "FizzBuzz")
		{
			num = stoi(input);
			ind = i;
		}
	}

	num += (3 - ind);

	if (num % 3 == 0 && num % 5 == 0)
		cout << "FizzBuzz";
	else if (num % 3 == 0)
		cout << "Fizz";
	else if (num % 5 == 0)
		cout << "Buzz";
	else
		cout << num;

}