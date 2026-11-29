// Write text to a file

#include <stdio.h>

int main() {
    FILE *file;

    file = fopen("notes.txt", "w");
    if (file == NULL) {
        printf("Could not open file\n");
        return 1;
    }

    fprintf(file, "Hello from C programming!\n");

    fclose(file);
    printf("Text written to notes.txt\n");

    return 0;
}
