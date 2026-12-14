#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int main()
{
	int n;
	cin >> n;

	vector<int> bee;

	for (int i = 0; i < n; ++i)
	{
		int input;
		cin >> input;

		bee.push_back(input);
	}

	int max_honey = 0;

	// case 1
	int max_sub = 0;
	int acc = 0;
	for (int i = 1; i < n - 1; ++i)
	{
		int cur = bee[i];

		acc += cur;
		max_sub = max(max_sub, cur);
	}
	acc += max_sub;
	max_honey = max(max_honey, acc);

	// case 2
	int idx;
	int total = 0;
	int min_total = INT_MAX;
	int cur = 0;
	for (int k = 1; k < n - 1; ++k)
	{
		total += bee[k];
		cur = bee[k];

		if (min_total > total + cur)
		{
			idx = k;
			min_total = total + cur;
		}
	}

	acc = 0;
	for (int i = 1; i < n; ++i)
	{
		acc += bee[i];

		if (i > idx)
			acc += bee[i];
	}
	acc -= bee[idx];
	max_honey = max(max_honey, acc);


	// case 3
	total = 0;
	min_total = INT_MAX;
	cur = 0;
	for (int k = n - 2; k > 0; --k)
	{
		total += bee[k];
		cur = bee[k];

		if (min_total > total + cur)
		{
			idx = k;
			min_total = total + cur;

		}
	}

	acc = 0;
	for (int i = 0; i < n - 1; ++i)
	{
		acc += bee[i];

		if (i < idx)
			acc += bee[i];
	}
	acc -= bee[idx];
	max_honey = max(max_honey, acc);

	cout << max_honey;
}