for (int i = 0; i < n; i++) {
    int nge = -1;
    for (int j = i+1; j < n; j++) {
        if (arr[j] > arr[i]) { nge = arr[j]; break; }
    }
    printf("%d,", nge);
}

