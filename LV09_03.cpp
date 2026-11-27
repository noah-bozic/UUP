#include <iostream>
using namespace std;

int main()
{
	int x;
	cout << "Unesi sirinu dijamanta: ";
	cin >> x;
	if (!((5 <= x) && (x <= 100)))
	{
		cout << "Pogresan unos!";
		return 0;
	}
	int brojac = 0;
    for (int a = 2; a <= x; a++)
    {
        for (int b = a + 1; b <= x; b++)
        {
            for (int c = b + 1; c <= x; c++)
            {
                if (a * a + b * b == c * c)
                {
                    cout << "(" << a << ", " << b << ", " << c << ")" << endl;
                    brojac++;
                }
            }
        }
    }
    cout << "Ukupan broj trojki: " << brojac;
    return 0;
}