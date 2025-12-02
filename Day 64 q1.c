int longestUnique(char s[]) {
    int len = strlen(s), ans = 0;
    for (int i = 0; i < len; i++) {
        int freq[256] = {0}, curr = 0;
        for (int j = i; j < len; j++) {
            if (freq[(unsigned char)s[j]]) break;
            freq[(unsigned char)s[j]] = 1;
            curr++;
        }
        if (curr > ans) ans = curr;
    }
    return ans;
}

