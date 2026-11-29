// Count words in a string

#include <stdio.h>

int main() {
    char str[100];
    int i = 0, words = 0;
    int inWord = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] == ' ' || str[i] == '\n') {
            inWord = 0;
        } else if (inWord == 0) {
            words++;
            inWord = 1;
        }
        i++;
    }

    printf("Words = %d\n", words);

    return 0;
}
