int start = 0, end, len = strlen(str);
for (int i = 0; i <= len; i++) {
    if (str[i] == ' ' || str[i] == '\0') {
        end = i - 1;
        // Reverse from start to end
        while (start < end) {
            char temp = str[start];
            str[start] = str[end];
            str[end] = temp;
            start++; end--;
        }
        start = i+1;
    }
}

