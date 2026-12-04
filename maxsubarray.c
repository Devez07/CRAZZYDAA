#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int maxCrossingSum(int arr[], int low, int mid, int high) {
    int leftSum = -999999;
    int rightSum = -999999;

    int sum = 0;

    for (int i = mid; i >= low; i--) {
        sum = sum + arr[i];

        if (sum > leftSum) {
            leftSum = sum;
        }
    }

    sum = 0;

    for (int i = mid + 1; i <= high; i++) {
        sum = sum + arr[i];

        if (sum > rightSum) {
            rightSum = sum;
        }
    }

    return leftSum + rightSum;
}

int maxSubarraySum(int arr[], int low, int high) {

    // Base case
    if (low == high) {
        return arr[low];
    }

    int mid = (low + high) / 2;

    // Maximum sum in left half
    int leftSum = maxSubarraySum(arr, low, mid);

    // Maximum sum in right half
    int rightSum = maxSubarraySum(arr, mid + 1, high);

    // Maximum sum crossing the middle
    int crossSum = maxCrossingSum(arr, low, mid, high);

    return max(max(leftSum, rightSum), crossSum);
}

int main() {
    int arr[100];
    int n;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    printf("Enter the elements of the array:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int result = maxSubarraySum(arr, 0, n - 1);

    printf("Maximum Subarray Sum = %d\n", result);

    return 0;
}