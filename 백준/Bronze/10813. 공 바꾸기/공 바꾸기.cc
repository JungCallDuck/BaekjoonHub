#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int N, M;
    int i, j, temp;
    int basket[101] = {};
    
    cin >> N >> M;
    for (int o = 1; o <= N; o++) {
        basket[o] = o;
    }

    for (int o = 0; o < M; o++) {
        cin >> i >> j;

        temp = basket[i];
        basket[i] = basket[j];
        basket[j] = temp;
    }

    for (int o = 1; o <= N; o++) {
        cout << basket[o] << " ";
    }

    return 0;
}