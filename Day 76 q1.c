#include <stdio.h>

int main() {
    char fname[100];
    FILE *fp;
    int ch;

    printf("Enter filename: ");
    scanf("%s", fname);

    fp = fopen(fname, "r");
    if (fp == NULL) {
        printf("File does not exist.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}

