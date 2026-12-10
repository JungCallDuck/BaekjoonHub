#include <stdio.h>

void asd(int(*arr)[101], int *a, int *b) {
    for (int i = 0; i < *a; i++) {
        for (int j = 0; j < *b; j++) {
            int temp = 0;
            scanf(" %d", &temp);
            arr[i][j] += temp;
        }
    }
}

int main() {
    int arr[101][101] = {0,};
    int a, b;

    scanf("%d %d", &a, &b);

    asd(arr, &a, &b);
    asd(arr, &a, &b);

    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    

    return 0;
}