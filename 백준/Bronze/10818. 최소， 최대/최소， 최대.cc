#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

   int N, a;
    int max = -1000000, min = 1000000;
    
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> a; 

        if (i == 0) min, max = a;

        if (a > max) {
            max = a;
        }
        else if (a < min) {
            min = a;
        }
    }

    cout << min << " " << max;

    return 0;
}