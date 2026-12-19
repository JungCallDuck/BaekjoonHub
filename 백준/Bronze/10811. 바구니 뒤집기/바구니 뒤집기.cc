#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int N, M;
    int i, j;
    int basket[101] = {};

    cin >> N >> M;
    
    for (int i = 1; i <= N; i++) {
        basket[i] = i;
    }

    for (int p = 0; p < M; p++) {
        cin >> i >> j;

        reverse(basket + i, basket + j + 1);
    }

    for (int i = 1; i <= N; i++) {
        cout << basket[i] << " ";
    }

    return 0;
}