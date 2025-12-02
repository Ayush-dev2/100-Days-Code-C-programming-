int freq1[26] = {0}, freq2[26] = {0};
for (int i = 0; s1[i] != '\0'; i++) freq1[s1[i] - 'a']++;
for (int i = 0; s2[i] != '\0'; i++) freq2[s2[i] - 'a']++;
int is_anagram = 1;
for (int i = 0; i < 26; i++)
    if (freq1[i] != freq2[i]) is_anagram = 0;

