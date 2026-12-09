#include <iostream>
#include <string>
#include <map>

using namespace std;

int main()
{
	map<string, int> hali;

	int n;
	cin >> n;

	for (int i = 0; i < n; ++i)
	{
		string input;
		int count;

		cin >> input >> count;

		hali[input] += count;
	}
	
	for (auto& e : hali)
	{
		if (hali[e.first] == 5)
		{
			cout << "YES";
			return 0;
		}
	}
		cout << "NO" << endl;
}