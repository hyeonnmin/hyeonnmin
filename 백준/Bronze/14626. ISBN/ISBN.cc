#include <iostream>

using namespace std;

int main()
{
	string input;
	cin >> input;

	int count = 0;
	int idx = 0;
	for (int i = 0; i < input.size(); ++i)
	{

		if (input[i] != '*')
		{
			if (i % 2 == 0)
				count += input[i] - '0';
			else
				count += 3 * (input[i] - '0');
		}
		else
			idx = i;
	}

	count %= 10;
	if (idx % 2 == 1)
	{
		for (int i = 0; i <= 9; ++i)
		{
			if ((count + i * 3) % 10 == 0)
			{
				cout << i;
				break;
			}
		}
	}
	else
	{
		for (int i = 0; i <= 9; ++i)
		{
			if ((count + i) % 10 == 0)
			{
				cout << i;
				break;
			}
		}

	}

}