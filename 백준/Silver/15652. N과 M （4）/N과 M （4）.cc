#include <iostream>
#include <vector>

using namespace std;

void search(vector<int>& v, int n, int m)
{
	if (v.size() == m)
	{
		for (auto& e : v)
			cout << e << ' ';
		cout << endl;
	}
	else
	{
		if (v.empty())
		{
			for (int i = 1; i <= n; ++i)
			{
				v.push_back(i);
				search(v, n, m);
				v.pop_back();
			}
		}

		else
		{
			int top = v.back();

			for (int i = top; i <= n; ++i)
			{
				v.push_back(i);
				search(v, n, m);
				v.pop_back();
			}
		}
	}
}

int main()
{
	int n, m;
	cin >> n >> m;

	vector<int> v;
	search(v, n, m);
}