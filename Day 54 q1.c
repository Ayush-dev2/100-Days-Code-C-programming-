for (int x = 1; x <= n; x++) {
    int sum1 = x*(x+1)/2, sum2 = n*(n+1)/2 - (x-1)*x/2;
    if (sum1 == sum2) { printf("%d", x); break; }
}

