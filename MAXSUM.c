#include <stdio.h>


int max(int a, int b) {
    if(a > b)
        return a;
    else
        return b;
}


int maxCrossSum(int arr[], int left, int mid, int right) {
    int left_sum = 0, right_sum = 0;
    int sum = 0;




    for (int i = mid; i >= left; i--) {
        sum += arr[i];
        if (sum > left_sum)
            left_sum = sum;
    }


    sum = 0;


    for (int i = mid + 1; i <= right; i++) {
        sum += arr[i];
        if (sum > right_sum)
            right_sum = sum;
    }


    return left_sum + right_sum;
}


int maxSubArraySum(int arr[], int left, int right) {
    if (left == right) {
        return arr[left];
    }


    int mid = (left + right) / 2;


    int left_max = maxSubArraySum(arr, left, mid);
    int right_max = maxSubArraySum(arr, mid + 1, right);
    int cross_max = maxCrossSum(arr, left, mid, right);


    return max(left_max, max(right_max, cross_max));
}


int main() {
    int arr[] = {1, 2, 3, 4};
    int n = sizeof(arr) / sizeof(arr[0]);


    int max_sum = maxSubArraySum(arr, 0, n - 1);
    printf("Maximum sum of subarray is %d\n", max_sum);


    return 0;
}


