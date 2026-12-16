#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int a, max, num;

    for (int i = 1; i <= 9; i++) {
        cin >> a;

        if (i == 1) max = a, num = i;

        if (a > max) {
            max = a;
            num = i;
        }
    }

    cout << max << "\n" << num;

    return 0;
}