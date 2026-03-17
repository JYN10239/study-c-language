#include <stdio.h>

int main() {
    char s[81];
    char c;
    int i, j;

    printf("Please input a string(length<=80):\n");
    fgets(s, 81, stdin);

    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] == '\n') {
            s[i] = '\0';
            break;
        }
    }

    printf("Please input a char to be deleted:\n");
    scanf("%c", &c);

    for (i = 0, j = 0; s[i] != '\0'; i++) {
        if (s[i] != c) {
            s[j++] = s[i];
        }
    }
    s[j] = '\0';

    printf("%s\n", s);
    return 0;
}