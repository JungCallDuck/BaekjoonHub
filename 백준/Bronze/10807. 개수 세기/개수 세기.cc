#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int N, v, temp = 0;
    int num[101] = {};

    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> num[i];
    }

    cin >> v;
    for (int i = 0; i < N; i++) {
        if (v == num[i]) {
            temp++;
        }
    }
    cout << temp;

    return 0;
}