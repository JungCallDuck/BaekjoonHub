#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main()
{
    int N, temp = 0;
    string S;
    
    cin >> N;
    cin >> S;
    
    for (int i = 0; i < N; i++) {
        temp += S[i] - '0';
    }
    cout << temp;

    return 0;
}