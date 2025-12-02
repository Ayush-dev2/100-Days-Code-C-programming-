int repeated(int arr[], int n, int maxVal) {
    int freq[maxVal+1];
    for (int i = 0; i <= maxVal; i++) freq[i] = 0;
    for (int i = 0; i < n; i++) {
        if (++freq[arr[i]] == 2) return arr[i];
    }
    return -1;
}

