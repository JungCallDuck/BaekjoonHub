#include <stdio.h>

int main()
{
    int arr[10][10];
    int temp[3] = {-1,0,0};

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            scanf("%d", &arr[i][j]);
            if (arr[i][j] > temp[0]) {
                temp[0] = arr[i][j];
                temp[1] = i; temp[2] = j;
            }
        }
    }

    printf("%d\n%d %d", temp[0], temp[1]+1, temp[2]+1);

    return 0;
}