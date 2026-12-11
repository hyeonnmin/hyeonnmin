#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int Bee(int start1, int start2, int end, vector<int>& h, vector<int>& acc_h)
{
	int count = 0;

	if (start1 < end)
	{
		count += acc_h[end] - acc_h[start1];
		if (start1 < start2 && start2 < end)
			count -= h[start2];
	}
	else
	{
		count += acc_h[start1] - acc_h[end] - h[start1] + h[end];
		if (start1 > start2 && start2 > end)
			count -= h[start2];
	}

	return count;
}

int main()
{
	int n;
	cin >> n;

	vector<int> honey;
	vector<int> acc_honey;

	for (int i = 0; i < n; ++i)
	{
		int input;
		cin >> input; 

		honey.push_back(input);
		acc_honey.push_back(input);
	}

	for (int i = 1; i < n; ++i)
		acc_honey[i] += acc_honey[i - 1];

	int max_honey = 0;
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < i; ++j)
		{
			for (int k = j + 1; k < i; ++k)
				max_honey = max(max_honey, Bee(j, k, i, honey, acc_honey) + Bee(k, j, i, honey, acc_honey));
		}

		for (int j = i + 1; j < n; ++j)
		{
			for(int k = j + 1; k < n; ++k)
				max_honey = max(max_honey, Bee(j, k, i, honey, acc_honey) + Bee(k, j, i, honey, acc_honey));
		}

		if (i != 0 && i != n - 1);
			max_honey = max(max_honey, Bee(0, n - 1, i, honey, acc_honey) + Bee(n - 1, 0, i, honey, acc_honey));
	}


	cout << max_honey;
}