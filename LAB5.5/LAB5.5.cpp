#include <iostream>

using namespace std;

int C(int n, int k, int level, int& depth)
{
	if (level > depth)
		depth = level;

	cout << "level = " << level 
		 << ", n = " << n 
		 << ", k = " << k << endl;

	if (k == 0 || k == n)
		return 1;

	if (k < 0 || k > n)
		return 0;

	int left = C(n - 1, k - 1, level + 1, depth);
	int right = C(n - 1, k,    level + 1, depth);

	return left + right;
}
int main()
{
	int n, k;

	cout << "k = "; cin >> k;
	cout << "n = "; cin >> n;

	int depth = 0;     
	int value = C(n, k, 1, depth);

	cout << "C(" << n << "," << k << ") = " << value << endl;
	cout << "depth = " << depth << endl;

	return 0;
}