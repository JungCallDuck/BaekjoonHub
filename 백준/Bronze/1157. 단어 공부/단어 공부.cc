#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int val[26];
string s;

int main()
{
    /*ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);*/

    int max = 0;
    char c;
    
    cin >> s;

    for (int i = 0; i <= s.length(); i++) {
        if ('a' <= s[i] && s[i] <= 'z') {
            s[i] -= 32;
        }

        val[s[i] - 'A']++;
    }

    for (int i = 0; i < 26; i++) {
        if (val[i] == max) {
            c = '?';
        }
        else if (val[i] > max) {
            max = val[i];
            c = 'A' + i;
        }
    }

    cout << c;
    
    return 0;
}