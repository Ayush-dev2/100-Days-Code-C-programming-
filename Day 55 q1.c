int count=0, candidate;
for (int i=0; i<n; i++) {
    if (count==0) candidate=arr[i];
    count += (arr[i]==candidate)?1:-1;
}
count=0;
for (int i=0; i<n; i++)
    if(arr[i]==candidate) count++;
if(count>n/2) printf("%d",candidate);
else printf("-1");

