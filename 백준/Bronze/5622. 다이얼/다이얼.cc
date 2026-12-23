#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s;
    int temp = 0;


    cin >> s;
    
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == 'A' || s[i] == 'B' || s[i] == 'C') {
            temp += 3;
        }
        else if (s[i] == 'D' || s[i] == 'E' || s[i] == 'F') {
            temp += 4;
        }
        else if (s[i] == 'G' || s[i] == 'H' || s[i] == 'I') {
            temp += 5;
        }
        else if (s[i] == 'J' || s[i] == 'K' || s[i] == 'L') {
            temp += 6;
        }
        else if (s[i] == 'M' || s[i] == 'N' || s[i] == 'O') {
            temp += 7;
        }
        else if (s[i] == 'P' || s[i] == 'Q' || s[i] == 'R' || s[i] == 'S') {
            temp += 8;
        }
        else if (s[i] == 'T' || s[i] == 'U' || s[i] == 'V') {
            temp += 9;
        }
        else if (s[i] == 'W' || s[i] == 'X' || s[i] == 'Y' || s[i] == 'Z') {
            temp += 10;
        }
    }

    cout << temp;

    return 0;
}