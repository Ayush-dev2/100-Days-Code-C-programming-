void firstNegativeInWindow(int arr[], int n, int k) {
    for (int i = 0; i <= n-k; i++) {
        int found = 0;
        for (int j = i; j < i+k; j++) {
            if (arr[j] < 0) {
                printf("%d ", arr[j]);
                found = 1;
                break;
            }
        }
        if (!found) printf("0 ");
    }
}

