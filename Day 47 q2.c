int maxLen = 0, currLen = 0, start = 0, maxStart = 0;
for (int i = 0; ; i++) {
    if (str[i] == ' ' || str[i] == '\0') {
        if (currLen > maxLen) { maxLen = currLen; maxStart = start; }
        currLen = 0;
        start = i+1;
        if (str[i] == '\0') break;
    } else currLen++;
}
// word is str[maxStart .. maxStart+maxLen-1]

