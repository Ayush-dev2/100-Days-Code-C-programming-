int freq[26] = {0};
for (int i = 0; str[i] != '\0'; i++) {
    if (str[i] >= 'a' && str[i] <= 'z') {
        if (++freq[str[i] - 'a'] == 2) {
            printf("%c", str[i]);
            break;
        }
    }
}

