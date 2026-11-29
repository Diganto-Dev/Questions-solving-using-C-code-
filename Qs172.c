// Read a file and display its contents

#include <stdio.h>

int main() {
    FILE *file;
    char ch;

    file = fopen("notes.txt", "r");
    if (file == NULL) {
        printf("Could not open file\n");
        return 1;
    }

    printf("File contents:\n");
    while ((ch = fgetc(file)) != EOF) {
        putchar(ch);
    }

    fclose(file);

    return 0;
}
