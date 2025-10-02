#include <stdio.h>

void test(int swnum) {
switch (swnum) {
case 1: {
    int c;
    int counter1 = 0;
    int counter2 = 0;
    int counter3 = 0;

    while ((c = getchar()) != EOF) {
        if (c == ' ') {
            ++counter1;
        }
        if (c == '\n') {
            ++counter2;
        }
        if (c == '.') {
            ++counter3;
        }
    }
    printf("probel: %d, perenos: %d, to4ki: %d", counter1, counter2, counter3);
    break;
}
case 2: {
    int c;
    int flag = 0;
    while ((c = getchar()) != EOF) {
        if (c == ' ' && flag == 0) {
            putchar(c);
            flag = 1;
        }
        else if (c == ' ' && flag == 1) {
            continue;
        }
        else {
            flag = 0;
            putchar(c);
        }
    }
    break;
}
case 3: {
    int c;
    while ((c = getchar()) != EOF) {
        if (c == '\t') {
            putchar('\\');
            putchar('t');
        }
        // if (c == '\b') {
        //     putchar('\\');
        //     putchar('b');
        // }
        // if (c == '\\') {
        //     putchar('\\');
        //     putchar('\\');
        // }
        else
            putchar(c);
    }
    break;
}
default:
    break;
}
}


int main() {
    
    test(3);


    return 0;
}