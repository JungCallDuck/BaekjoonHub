#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>

using namespace std;

int main()
{
    int dial[26] = { 3, 3, 3, 4, 4, 4, 5, 5, 5, 6, 6, 6, 7, 7, 7, 8, 8, 8, 8, 9, 9, 9, 10, 10, 10, 10 };

    string s;
    int temp = 0;

    cin >> s;
    
    for (int i = 0; i < s.length(); i++) {
        temp += dial[s[i] - 'A'];
    }
    cout << temp;

    return 0;
}