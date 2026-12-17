#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, min = 100, miin = 0;
    int basket[31] = {};

    for (int i = 1; i <= 28; i++) {
        cin >> n;
        basket[n] = n;
    }

    for (int i = 1; i <= 30; i++) {
        if (basket[i] == 0) {
            if (i < min) {
                min = i;
            }
            else { 
                miin = i;
            }
        }    
    }

    cout << min << "\n" << miin;

    return 0;
}