#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
	int t;
	cin >> t;

	for (int i = 0; i < t; ++i)
	{
		int n;
		cin >> n;

		vector<string> v;

		for (int j = 0; j < n; ++j)
		{
			string input;
			cin >> input;

			v.push_back(input);
		}

		if (n > 32)
			cout << 0 << endl;
		else
		{
			int count = 8;

			for (int x = 0; x < n; ++x)
			{
				for (int y = x + 1; y < n; ++y)
				{
					for (int z = y + 1; z < n; ++z)
					{
						string s1 = v[x];
						string s2 = v[y];
						string s3 = v[z];

						int cur_count = 0;
						for (int k = 0; k < 4; ++k)
						{
							if (s1[k] != s2[k])
								++cur_count;
						}
						for (int k = 0; k < 4; ++k)
						{
							if (s2[k] != s3[k])
								++cur_count;
						}
						for (int k = 0; k < 4; ++k)
						{
							if (s1[k] != s3[k])
								++cur_count;
						}
						count = min(count, cur_count);
					}
				}
			}

			cout << count << endl;
		}
		
	}
}