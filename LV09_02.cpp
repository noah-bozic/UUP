#include <iostream>
using namespace std;

int main()
{
    int n;
	cout << "Unesi sirinu dijamanta: ";
    cin >> n;
	char y;
	cout << "Unesi znak u dijamantu: ";
	cin >> y;
	if ((3<=n)&&(n<=21))
	{
		if (n % 2 == 0)
		{
			cout << "Pogresan unos!";
			return 0;
		}
	}
	else
	{
		"Pogresan unos!";
		return 0;
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= n; j++)
		{
			int a = i - ((n + 1) / 2);
			int b = j - ((n + 1) / 2);
			if (a < 0)
			{
				a = -a;
			}
			if (b < 0)
			{
				b = -b;
			}
			if (a + b <= ((n - 1) / 2))
			{
				cout << y;
			}
			else
			{
				cout << ".";
			}
		}
		cout << endl;
	}
	return 0;
}
