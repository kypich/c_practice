#include <stdio.h>

void repeat_print(char el, int num) {
    for (int i = 0; i < num; i++) {
        putchar(el);
    }
}


int main() {
    char ell = '#';
    int c;
    int counter_len = 0;
    int arr[11] = {0};

    while ((c = getchar()) != EOF) {
        if (c != ' ' && c != '\n' && c != '\t') {
            counter_len++;
        }
        else {
            if (counter_len > 0) {
                if (counter_len < 10) {
                    arr[counter_len]++;
                }
                else
                    arr[10]++;
                counter_len = 0;
            }
        }
    }

    for (int i = 1; i < 10; ++i) {
        printf("%d  | ", i);
        repeat_print(ell, arr[i]);
        printf("%c\n");
    }

    printf("10+| ");
    repeat_print(ell, arr[10]);

    return 0;
}