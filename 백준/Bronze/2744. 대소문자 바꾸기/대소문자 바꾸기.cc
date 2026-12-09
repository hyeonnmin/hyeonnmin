#include <iostream>

using namespace std;

int main()
{
	string word;
	cin >> word;

	int ind = 'a' - 'A';
	for (auto& e : word)
	{
		if (e >= 'a')
			e -= ind;
		else
			e += ind;
	}
	cout << word;
}