#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, a = 0;
    int val[42] = {};

    for (int i = 0; i < 10; i++) {
        cin >> n;

        val[n % 42]++;
    }

    for (int i = 0; i < 42; i++) {
        if (val[i] != 0) {
            a++;
        }
    }

    cout << a;

    return 0;
}