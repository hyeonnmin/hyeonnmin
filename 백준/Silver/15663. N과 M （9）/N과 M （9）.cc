#include <iostream>
#include <map>
#include <vector>

using namespace std;

void DFS(map<int, int>& dict, vector<int>& v, int m)
{ 
	if (v.size() == m)
	{
		for (auto& e : v)
			cout << e << ' ';
		cout << endl;
	}

	for (auto& e : dict)
	{
		if (e.second != 0)
		{
			v.push_back(e.first);
			e.second -= 1;
			DFS(dict, v, m);
			v.pop_back();
			e.second += 1;
		}
	}
}

int main()
{
	int n, m;
	cin >> n >> m;

	map<int, int> dict;
	vector<int> v;

	for (int i = 0; i < n; ++i)
	{
		int input;
		cin >> input;

		dict[input]++;
	}




	DFS(dict, v, m);
}