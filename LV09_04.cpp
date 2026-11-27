
#include <iostream>
using namespace std;

//Koristen AI za ispravak sintaksnih pogresaka i bolje razumijevanje petlja
int main()
{
    int n;
    char v;
    char p;
    cout << "Unesi velicinu: ";
    cin >> n;
    if (!((2 <= n) && (n <= 20)))
    {
        cout << "Pogresan unos!";
        return 0;
    }
    cout << "Unesi vrh (G/D): ";
    cin >> v;
    cout << "Unesi poravnanje (L/D): ";
    cin >> p;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (v == 'G')
            {
                if (p == 'L')
                {
                    if (j <= i)
                        cout << "#";
                    else
                        cout << " ";
                }
                if (p == 'D')
                {
                    if (j >= n - i + 1)
                        cout << "#";
                    else
                        cout << " ";
                }
            }
            if (v == 'D')
            {
                if (p == 'L')
                {
                    if (j <= n - i + 1)
                        cout << "#";
                    else
                        cout << " ";
                }
                if (p == 'D')
                {
                    if (j >= i)
                        cout << "#";
                    else
                        cout << " ";
                }
            }
        }
        cout << endl;
    }
    return 0;
}
