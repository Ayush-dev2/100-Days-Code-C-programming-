#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    int ch;
    int chars = 0, words = 0, lines = 0;
    int in_word = 0;

    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n')
            lines++;

        if (!isspace(ch) && !in_word) {
            in_word = 1;
            words++;
        } else if (isspace(ch)) {
            in_word = 0;
        }
    }

    fclose(fp);

    printf("Characters: %d\n", chars);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    return 0;
}

