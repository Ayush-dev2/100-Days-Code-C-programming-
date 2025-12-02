int total = 0, left = 0;
for (int i = 0; i < n; i++) total += arr[i];
for (int i = 0; i < n; i++) {
    total -= arr[i];
    if (left == total) { printf("%d", i); break; }
    left += arr[i];
}

