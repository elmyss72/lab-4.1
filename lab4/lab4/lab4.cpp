#include <iostream>
using namespace std;

int main()
{
    int N, k;
    double P;

    cout << "Enter N: ";
    cin >> N;

    // 1)
    P = 1;
    k = N;
    while (k <= 19)
    {
        P *= ((double)(k - N) / (k + N) + 1);
        k++;
    }
    cout << "P: " << P << endl;

    // 2)
    P = 1;
    k = N;
    do
    {
        P *= ((double)(k - N) / (k + N) + 1);
        k++;
    } while (k <= 19);
    cout << "P: " << P << endl;

    // 3)
    P = 1;
    for (k = N; k <= 19; k++)
    {
        P *= ((double)(k - N) / (k + N) + 1);
    }
    cout << "P: " << P << endl;

    // 4)
    P = 1;
    for (k = 19; k >= N; k--)
    {
        P *= ((double)(k - N) / (k + N) + 1);
    }
    cout << "P: " << P << endl;

    return 0;
}
