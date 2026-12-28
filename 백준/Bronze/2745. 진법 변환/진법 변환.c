#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
	int b, ans;
	char n[99];

	scanf(" %s %d", n, &b);
	ans = strtol(n, NULL, b);

	printf("%d", ans);

	return 0;
}