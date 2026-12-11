#include <iostream>
#include <stack>	

using namespace std;

int main()
{
	long long a, b;
	cin >> a >> b;

	stack<pair<long long, long long>> s;

	s.push({ a, 1 });

	while (!s.empty())
	{
		pair<long long, long long> p = s.top();
		s.pop();

		if (p.first == b)
		{
			cout << p.second;
			return 0;
		}
		else if (p.first < b)
		{
			if(p.first * 2 <= b)
				s.push({ p.first * 2, p.second + 1 });
			if(p.first * 10 + 1 <= b)
				s.push({ p.first * 10 + 1, p.second + 1 });
		}
	}

	cout << -1;
}