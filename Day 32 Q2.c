#include <stdio.h>
int main() {
    int n, i, max=0, digit, freq[10]={0};
    printf("Enter a number: ");
    scanf("%d", &n);
    while(n) {
        digit = n % 10;
        freq[digit]++;
        n /= 10;
    }
    for(i=0;i<10;i++)
        if(freq[i] > max) max = freq[i];
    printf("Digits with max occurrence: ");
    for(i=0;i<10;i++)
        if(freq[i] == max) printf("%d ", i);
    return 0;
}

