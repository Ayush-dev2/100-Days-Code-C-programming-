void sentenceCase(char s[]) {
    int newSentence = 1;
    for (int i = 0; s[i] != '\0'; i++) {
        if (newSentence && s[i] >= 'a' && s[i] <= 'z')
            s[i] = s[i] - 'a' + 'A';
        else if (!newSentence && s[i] >= 'A' && s[i] <= 'Z')
            s[i] = s[i] - 'A' + 'a';

        if (s[i]=='.' || s[i]=='!' || s[i]=='?')
            newSentence = 1;
        else if (s[i] != ' ' && s[i] != '\n' && s[i] != '\t')
            newSentence = 0;
    }
}

