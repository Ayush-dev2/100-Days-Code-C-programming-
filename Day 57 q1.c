for (int i = 0; i < n; i++) {
    int pge = -1;
    for (int j = i-1; j >= 0; j--) {
        if (arr[j] > arr[i]) { pge = arr[j]; break; }
    }
    printf("%d,", pge);
}

