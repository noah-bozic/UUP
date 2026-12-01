#include <iostream>
using namespace std;

int main()
{
    int P = -1;
    int K = 101;
    int T = 101;
    int min = 0;
    while (!(P >= 0)) 
    {
        cout << "Koliko posto energije ima baterija? :  ";
        cin >> P;
        cout << endl;
    }
    while (!((1 <= K) && (K <= 100)))
    {
        cout << "Koliko posto se baterija napuni svake minute? :  ";
        cin >> K;
        cout << endl;
    }
    while (!(T <= 100))
    {
        cout << "Do koliko posto punimo bateriju? :  ";
        cin >> T;
        cout << endl;
    }
    while (!(P > T))
    {
        P = P + K;
        min++;
    }
    if (P > 100)
    {
        P = 100;
        cout << min << " " << P;
    }
    else
    {
        cout << min << " " << P;
    }
    return 0;
}
