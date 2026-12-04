#include <stdio.h>

int celebrity(int arr[][100], int low, int high, int n) {

    if (low == high) {
        return low;
    }

    int mid = (low + high) / 2;

    int left = celebrity(arr, low, mid, n);

    int right = celebrity(arr, mid + 1, high, n);

    int leftCanBeCelebrity = 1;

    for (int i = 0; i < n; i++) {
        if (i != left) {
            if (arr[left][i] == 1 || arr[i][left] == 0) {
                leftCanBeCelebrity = 0;
                break;
            }
        }
    }

    if (leftCanBeCelebrity) {
        return left;
    }

    int rightCanBeCelebrity = 1;

    for (int i = 0; i < n; i++) {
        if (i != right) {
            if (arr[right][i] == 1 || arr[i][right] == 0) {
                rightCanBeCelebrity = 0;
                break;
            }
        }
    }

    if (rightCanBeCelebrity) {
        return right;
    }

    return -1;
}

int main() {
    int arr[100][100];
    int n;

    printf("Enter the number of people: ");
    scanf("%d", &n);

    printf("Enter the matrix:\n");
    printf("Enter 1 if person i knows person j, otherwise 0:\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    int result = celebrity(arr, 0, n - 1, n);

    if (result == -1) {
        printf("There is no celebrity.\n");
    } else {
        printf("Person %d is the celebrity.\n", result + 1);
    }

    return 0;
}