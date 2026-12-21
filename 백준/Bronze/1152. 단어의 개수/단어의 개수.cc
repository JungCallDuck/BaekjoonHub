#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>

using namespace std;

int main()
{
    int temp = 1;
    string s;
    
    getline(cin, s);

    if (s.length() == 1 && s[0] == ' ') {
        cout << 0;

        return 0;
    }

    for (int i = 1; i < s.length() - 1; i++) {
        if (s[i] == ' ') {
            temp++;
        }
    }

    cout << temp;

    return 0;
}