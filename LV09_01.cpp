
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    cout << setw(3) << " ";
    for (int j = 1; j <= 20; j++)
    {
        cout << "|" << setw(3) << j;
    }
    cout << endl;
    cout << "----";
    for (int j = 1; j <= 20; j++)
    {
        cout << "-----";
    }
    cout << endl;
    for (int i = 1; i <= 20; i++)
    {
        cout << setw(3) << i;
        for (int j = 1; j <= 20; j++)
        {
            cout << "|" << setw(3) << i * j;
        }
        cout << endl;
    }
    return 0;
}
