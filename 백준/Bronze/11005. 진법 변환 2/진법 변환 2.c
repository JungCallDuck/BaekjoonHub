#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void wowow(int n, int b) {
	char tt[] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";

	int dec = n;
	int pos = 0;
	int ans[9999] = {0, };

	while (1) {
		ans[pos++] = tt[dec % b];
		dec = dec / b;

		if (dec == 0) {
			break;
		}
	}

	for (int i = pos - 1; i >= 0; i--) {
		printf("%c", ans[i]);
	}
}

int main() {
	int n, b, ans;

	scanf("%d %d", &n, &b);
	wowow(n, b);

	return 0;
}