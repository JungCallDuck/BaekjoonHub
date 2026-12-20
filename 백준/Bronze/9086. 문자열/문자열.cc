#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main()
{
    /*ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);*/

    int T;
    string S;
    cin >> T;
    for (int i = 0; i < T; i++) {
        cin >> S;

        cout << S.front() << S.back() << endl;
    }

    
    return 0;
}