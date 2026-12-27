#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s;
    cin >> s;

    for (int i = 0; i <= s.length() / 2; i++) {
        if (s[i] != s[s.length() - i - 1]) {
            cout << 0;
            return 0;
        }
    }
    cout << 1;
    
    return 0;
}