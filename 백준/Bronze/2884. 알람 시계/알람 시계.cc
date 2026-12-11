#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    int h, m;
    cin >> h >> m;

    if (m >= 45) {
        m -= 45;
        cout << h << " " << m;
    }
    else if (m < 45 && h > 0) {
        h -= 1;
        m += 60;
        m -= 45;
        cout << h << " " << m;
    }
    else if (m < 45 && h == 0) {
        h += 23;
        m += 60;
        m -= 45;
        cout << h << " " << m;
    }

    return 0;
}