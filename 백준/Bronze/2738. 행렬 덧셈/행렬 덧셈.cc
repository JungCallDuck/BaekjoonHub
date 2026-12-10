#include <stdio.h>

int main() {
    int arr[101][101] = {0, };
    int a = 0, b = 0;

    scanf("%d %d", &a, &b);

    int temp = 0;
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            scanf(" %d", &temp);
            arr[i][j] += temp;
        }
    }
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            scanf(" %d", &temp);
            arr[i][j] += temp;
        }
    }

    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}