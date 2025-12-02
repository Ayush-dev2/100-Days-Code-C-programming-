for(int i=0;i<=n-k;i++) {
    int max=arr[i];
    for(int j=1;j<k;j++)
        if(arr[i+j]>max) max=arr[i+j];
    printf("%d ", max);
}

