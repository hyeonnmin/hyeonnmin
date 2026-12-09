#include <iostream>
#include <string>

using namespace std;

int main()
{
	string A, B, C;

	cin >> A >> B >> C;

	int i_a = stoi(A);
	int i_b = stoi(B);
	int i_c = stoi(C);

	int i_ab = stoi(A + B);

	cout << i_a + i_b - i_c << endl;
	cout << i_ab - i_c;
}