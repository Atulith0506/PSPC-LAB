#include <stdio.h>

int main(void) {
    FILE *fp;
    int ch;

    fp = fopen("file.txt", "r");
    if (fp == NULL) {
        printf("File cannot be opened. Run 04_write_data_to_file.c first.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}
