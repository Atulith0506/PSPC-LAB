#include <stdio.h>

int main(void) {
    FILE *fp;
    char text[500];

    fp = fopen("file.txt", "w");
    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    printf("Enter text to write into the file:\n");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        fclose(fp);
        return 1;
    }

    fputs(text, fp);
    fclose(fp);

    printf("File saved successfully.\n");
    return 0;
}
