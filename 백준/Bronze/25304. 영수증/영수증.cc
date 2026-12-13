#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    int X, N;
    int a, b, temp = 0;

    cin >> X >> N;
    for (int i = 0; i < N; i++) {
        cin >> a >> b;

        for (int j = 0; j < b; j++) {
            temp += a;
        }
    }

    if (temp == X) {
        cout << "Yes";
    }
    else {
        cout << "No";
    }

    return 0;
}