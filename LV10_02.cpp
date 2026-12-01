#include <iostream>
using namespace std;

int main()
{
    int N = -1;
    int P;
    int Z = 0;
    while (!((1 <= N) && (N <= 1000000000)))
    {
        cout << "Unesi prirodni broj N :  ";
        cin >> N;
        cout << endl;
    }
    P = N;
    while (N > 0)
    {
        Z = Z + N % 10;
        N = N / 10;
    }
    cout << Z << endl;
    if (P % Z == 0)
    {
        cout << "DA";
    }
    else
    {
        cout << "NE";
    }
}