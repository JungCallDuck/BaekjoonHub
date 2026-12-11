#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    int h, m;
    int c;

    cin >> h >> m >> c;

    if (m + c <= 59) {
        m += c;
        cout << h << " " << m;
    }
    else if (m + c >= 60) {
        h += (m + c) / 60;
        m = (m + c) % 60;
        if (h >= 24) {
            h -= 24;
        }
        cout << h << " " << m;
    }
    return 0;
}