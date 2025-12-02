#include <stdio.h>
int main() {
    int n,i,largest,second;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter elements: ");
    for(i=0;i<n;i++) scanf("%d",&arr[i]);
    largest = second = -2147483648;
    for(i=0;i<n;i++){
        if(arr[i]>largest){
            second = largest;
            largest = arr[i];
        }
        else if(arr[i]>second && arr[i]!=largest)
            second = arr[i];
    }
    printf("Second largest: %d\n", second);
    return 0;
}

