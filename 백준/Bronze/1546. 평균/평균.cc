#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int N, max = -100;
    float temp = 0;
    int val[1001] = {};
    int score[1001] = {};

    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> val[i];

        if (val[i] > max) {
            max = val[i];
        }
    }

    for (int i = 0; i < N; i++) {
        temp += (float)val[i] / max * 100;
    }

    /*cout.precision(14);
    cout << fixed;*/
    cout << temp / N;

    return 0;
}