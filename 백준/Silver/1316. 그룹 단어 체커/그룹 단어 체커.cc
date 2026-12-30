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

	int arr = 0;
	int isGroup = 0;

	cin >> arr;

	for (int i = 0; i < arr; i++) {
		cin >> s;
		int size = s.length();
		bool flag = true;
		
		for (int j = 0; j < size; j++) {
			for (int k = 0; k < j; k++) {
				if (s[j] != s[j - 1] && s[j] == s[k]) {
					flag = false;
					break;
				}
			}
		}
		if (flag) {
			isGroup++;
		}
	}
	cout << isGroup;

	return 0;
}