#include <stdio.h>

char get_char() {
    printf("Do you agree?\n");
    char a;
    scanf("%c", &a);
    return a;
}

int main() {
    char c = get_char();

    if (c == 'y' || c == 'Y') {
        printf("Agreed.\n");
    }
    else if (c == 'n' || c == 'N') {
        printf("Not agreed.\n");
    }
    else {
        printf("Invalid input.");
    }
}