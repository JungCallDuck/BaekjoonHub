#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int n = 0;
    cin >> n;
    int doll[1006] = {0, };

    doll[1] = doll[3] = doll[4] = doll[5] = 1;
    doll[2] = 0;

    for (int i = 6; i <= n; i++) {
        if (doll[i - 1] == 0 || doll[i - 3] == 0 || doll[i - 4] == 0) {
            doll[i] = 1;
        }
        else {
            doll[i] = 0;
        }
    }
    
    if (doll[n] == 1) {
        cout << "SK";
    }
    else {
        cout << "CY";
    }

	return 0;
}