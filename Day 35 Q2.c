#include <stdio.h>
int main() {
    int n,k,i;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int arr[n], temp[n];
    printf("Enter elements: ");
    for(i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("Enter k: "); scanf("%d",&k);
    for(i=0;i<n;i++)
        temp[(i+k)%n] = arr[i];
    printf("Rotated array: ");
    for(i=0;i<n;i++) printf("%d ", temp[i]);
    return 0;
}

