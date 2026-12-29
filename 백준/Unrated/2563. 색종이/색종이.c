#include <stdio.h>

int paper[101][101] = {0, };

void paintColor(int a, int b) {
	for (int i = a; i < a + 10; i++) {
		for (int j = b; j < b + 10; j++) {
			paper[i][j]++;
		}
	}
}

int main() {
	int n, a, b, temp = 0;

	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		scanf("%d %d", &a, &b);
		paintColor(a, b);
	}

	for (int i = 0; i < 100; i++) {
		for (int j = 0; j < 100; j++) {
			if (paper[i][j] > 0) {
				temp++;
			}
		}
	}

	printf("%d", temp);

	return 0;
}