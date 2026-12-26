#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int N;
    cin >> N;

    for (int i = 1; i <= N; i++) {
        for (int j = N - i; j > 0; j--) {
            cout << " ";
        }

        for (int j = 0; j < i * 2 - 1; j++) {
            cout << "*";
        }
        cout << "\n";
    }

    for (int i = N - 1; i > 0; i--) {
        for (int j = N; j > i; j--) {
            cout << " ";
        }

        for (int j = 0; j < i * 2 - 1; j++) {
            cout << "*";
        }
        cout << "\n";
    }

    return 0;
}