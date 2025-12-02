#include <stdio.h>
int main() {
    int n, i, x, pos;
    printf("Enter size of sorted array: ");
    scanf("%d", &n);
    int arr[n+1];
    printf("Enter sorted elements: ");
    for(i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("Enter element to insert: ");
    scanf("%d",&x);
    pos = n;
    for(i=0;i<n;i++) {
        if(x < arr[i]) {
            pos = i;
            break;
        }
    }
    for(i=n;i>pos;i--)
        arr[i] = arr[i-1];
    arr[pos] = x;
    printf("Array after insertion: ");
    for(i=0; i<=n; i++) printf("%d ", arr[i]);
    return 0;
}

