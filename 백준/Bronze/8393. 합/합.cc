#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    int n, temp = 0;
    cin >> n;

    for (int i = 1; i <= n; i++) {
        temp += i;
    }
    cout << temp;

    return 0;
}