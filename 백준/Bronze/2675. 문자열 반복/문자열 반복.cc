#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    int n, m;
    string s;
    cin >> n;

    while (n--) {
        cin >> m >> s;
        for (int i = 0; i < s.length(); i++) {
            for (int j = 0; j < m; j++) {
                cout << s[i];
            }
        }
        cout << "\n";
    }

    return 0;
}