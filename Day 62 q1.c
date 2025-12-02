int maxSubArray(int arr[], int n) {
    int best = arr[0], curr = arr[0];
    for (int i = 1; i < n; i++) {
        if (curr < 0) curr = arr[i];
        else curr += arr[i];
        if (curr > best) best = curr;
    }
    return best;
}

