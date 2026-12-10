#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    int a = 0, b = 0;
    cin >> a >> b;

    cout.precision(9);
    cout << fixed;
    cout << (double)a / b;

    return 0;
}