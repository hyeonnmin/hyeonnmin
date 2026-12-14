#include <iostream>
#include <vector>	
#include <stack>

using namespace std;

int main()
{
	int n, m;
	cin >> n >> m;

	vector<vector<int>> city(m, vector<int>(n));
	vector<vector<int>> visits(m, vector<int>(n, false));

	for (int r = 0; r < m; ++r)
	{
		for (int c = 0; c < n; ++c)
		{
			int input;
			cin >> input; 

			city[r][c] = input;
		}
	}

	stack<pair<int, int>> s;
	s.push({ 0, 0 });
	visits[0][0] = true;
	while (!s.empty())
	{
		pair<int, int> p = s.top();
		s.pop();

		if (p.first == m - 1 && p.second == n - 1)
		{
			cout << "Yes" << endl;
			return 0;
		}

		vector<pair<int, int>> next(2);
		next[0] = {p.first, p.second + 1};
		next[1] = { p.first + 1, p.second };

		for (int i = 0; i < 2; ++i)
		{
			int r = next[i].first;
			int c = next[i].second;
			
			if (r >= 0 && r < m && c >= 0 && c < n && visits[r][c] == false && city[r][c] == 1)
			{
				s.push({ r, c });
				visits[r][c] = true;
			}
		}
	}
	cout << "No";
}