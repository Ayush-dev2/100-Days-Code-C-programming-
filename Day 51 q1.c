int first = -1, last = -1;
for (int i = 0; i < n; i++)
    if (arr[i] == x) {
        if (first == -1) first = i;
        last = i;
    }
printf("%d %d", first, last);

