#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    int cor[6] = {1, 1, 2, 2, 2, 8};
    int val[7] = {};

    for (int i = 0; i < 6; i++) {
        cin >> val[i];
    }

    for (int i = 0; i < 6; i++) {
        cout << cor[i] - val[i] << " ";
    }

    return 0;
}