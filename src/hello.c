#include <stdio.h>

char* get_string(char text[50]) {
    printf("%s\n", text);
    char name[50];
    scanf("%s", name);
    return name;
}

int main() {

    char *answer = get_string("What's your name?");
    printf("Hello, %s\n", answer);

    return 0;
}