#include <iostream>

using namespace std;

int main()
{
	int N;
	cin >> N;

	if (N == 0)
		cout << 1;
	else
	{
		int count = 1;
		for (int i = 1; i <= N; ++i)
			count *= i;
		cout << count;
	}
}