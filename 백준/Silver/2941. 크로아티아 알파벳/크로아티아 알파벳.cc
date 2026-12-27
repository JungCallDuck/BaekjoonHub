#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

string s;

int main()
{
    /*ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);*/

    int croatian = 0;

    cin >> s;
    
    for (int i = 0; i < s.length(); i++) {
        if ((s[i] == 'c' && s[i + 1] == '=') || (s[i] == 'c' && s[i + 1] == '-')) {
            croatian++;
            i += 1;
        }
        else if (s[i] == 'd' && s[i + 1] == 'z' && s[i + 2] == '=') {
            croatian++;
            i += 2;
        }
        else if (s[i] == 'd' && s[i + 1] == '-') {
            croatian++;
            i += 1;
        }
        else if (s[i] == 'l' && s[i + 1] == 'j') {
            croatian++;
            i += 1;
        }
        else if (s[i] == 'n' && s[i + 1] == 'j') {
            croatian++;
            i += 1;
        }
        else if (s[i] == 's' && s[i + 1] == '=') {
            croatian++;
            i += 1;
        }
        else if (s[i] == 'z' && s[i + 1] == '=') {
            croatian++;
            i += 1;
        }
        else {
            croatian++;
        }
    }
    
    cout << croatian;

    return 0;
}