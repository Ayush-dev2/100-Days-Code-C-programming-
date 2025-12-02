printf("%c ", str[0]);
for (int i = 1; str[i] != '\0'; i++)
    if (str[i-1] == ' ' && str[i] != ' ') printf("%c ", str[i]);

