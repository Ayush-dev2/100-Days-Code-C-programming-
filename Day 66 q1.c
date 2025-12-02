void twoSum(int nums[], int n, int target) {
    for (int i = 0; i < n; i++)
        for (int j = i+1; j < n; j++)
            if (nums[i] + nums[j] == target) {
                printf("%d %d", i, j);
                return;
            }
    printf("-1 -1");
}

