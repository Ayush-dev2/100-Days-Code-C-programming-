int maxSum=-100000, currSum=0;
for(int i=0;i<k;i++) currSum+=arr[i];
maxSum=currSum;
for(int i=k;i<n;i++) {
    currSum=currSum-arr[i-k]+arr[i];
    if(currSum>maxSum) maxSum=currSum;
}
printf("%d", maxSum);

