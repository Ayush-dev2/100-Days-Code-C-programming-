int missingNumber(int arr[], int n) { /* n = size, numbers 0..n */
    int total = n*(n+1)/2;
    int sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return total - sum;
}

