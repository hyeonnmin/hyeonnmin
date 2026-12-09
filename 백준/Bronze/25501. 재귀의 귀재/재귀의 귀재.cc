#include <iostream>
#include <string>

using namespace std;

int main()
{
	int T;
	cin >> T; 

	for (int i = 0; i < T; ++i)
	{
		string input;
		cin >> input;

		int l = 0;
		int r = input.size() - 1;

		int count = 0;
		int value = 1;
		while (l <= r)
		{
			++count;

			if (input[l] != input[r])
			{
				value = 0;
				break;
			}

			++l;
			--r;
		}

		if (value == 1 && input.size() % 2 == 0)
			++count;

		cout << value << ' ' << count << endl;
	}
}