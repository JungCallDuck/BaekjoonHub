#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void keepTheChange(int a) {
	int temp = a;
	int c[4];
	c[0] = a / 25; a %= 25;
	c[1] = a / 10; a %= 10;
	c[2] = a / 5; a %= 5;
	c[3] = a / 1;
	printf("%d %d %d %d\n", c[0], c[1], c[2], c[3]);
}

int main() {
	int n, a;

	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		scanf("%d", &a);
		keepTheChange(a);
	}


	return 0;
}