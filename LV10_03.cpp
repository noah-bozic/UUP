#include <iostream>
using namespace std;

int main()
{
    int N = -1;
    int P;
    int Z = 0;
    while (!((0 <= N) && (N <= 999999999)))
    {
        cout << "Unesi prirodni broj N :  ";
        cin >> N;
        cout << endl;
    }
    P = N;
    while (N > 0)
    {
        Z = Z * 10 + N % 10;
        N = N / 10;
    }
    cout << Z << endl;
    if (P == Z)
    {
        cout << "DA";
    }
    else
    {
        cout << "NE";
    }
}