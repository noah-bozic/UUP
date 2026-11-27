
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    char g;
    char d;
    cout << "Unesi znak za horizontalnu granicu";
    cin >> g;
    cout << "Unesi znak za vertikalnu granicu";
    cin >> d;
    cout << setw(3) << " ";
    for (int j = 1; j <= 20; j++)
    {
        cout << d << setw(3) << j;
    }
    cout << endl;
    cout << g << g << g << g;
    for (int j = 1; j <= 20; j++)
    {
        cout << g << g << g << g << g;
    }
    cout << endl;
    for (int i = 1; i <= 20; i++)
    {
        cout << setw(3) << i;
        for (int j = 1; j <= 20; j++)
        {
            cout << d << setw(3) << i * j;
        }
        cout << endl;
    }
    return 0;
}
