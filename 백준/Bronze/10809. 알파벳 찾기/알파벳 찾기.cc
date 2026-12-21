#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>

using namespace std;

int main()
{
    int cnt[26] = {};
    string s;

    cin >> s;

    for (char i = 'a'; i <= 'z'; i++) {
        cout << (int)s.find(i) << " ";
    }

    return 0;
}