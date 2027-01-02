#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    /*ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);*/

    int n;
    int j, m;
    int num = 0, length = 0;
    int numTemp = 0, lenTemp = 10000;

    cin >> n;

    for (int i = 1; i <= n; i++) {
        cin >> j >> m;

        int r = (j - 1) % (1 + m);

        while (true)
        {
            length++;
            if (r + 1 + m >= j) {
                break;
            }
            r += 1 + m;
        }
        length *= 2;

        if (length < lenTemp) {
            numTemp = i;
            lenTemp = length;
        }
        length = 0;
    }

    cout << numTemp << " " << lenTemp;

    return 0;
}