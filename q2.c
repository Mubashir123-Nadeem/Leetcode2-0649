#include <stdio.h>

void reverseString(char s[], int size) {
    int i = 0, j = size - 1;
    char temp;
    while (i < j) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}

int main() {
    int size, i;
    printf("Enter size:\n");
    scanf("%d", &size);
    char s[size];
    printf("Enter %d characters (without spaces):\n", size);
    for (i = 0; i < size; i++) {
        scanf(" %c", &s[i]);
    }

    reverseString(s, size);

    printf("Reversed: ");
    for (i = 0; i < size; i++) {
        printf("%c", s[i]);
    }
    printf("\n");

    return 0;
}
