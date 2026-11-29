// Count the number of characters in a file

#include <stdio.h>

int main() {
    FILE *file;
    char ch;
    int count = 0;

    file = fopen("notes.txt", "r");
    if (file == NULL) {
        printf("Could not open file\n");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF) {
        count++;
    }

    fclose(file);
    printf("Characters in file = %d\n", count);

    return 0;
}
