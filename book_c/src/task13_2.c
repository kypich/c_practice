#include <stdio.h>

#define MAXLEN 20
#define IN 1
#define OUT 0

int main(void) {
    int c, state = OUT;
    int len = 0;
    int counts[MAXLEN + 1] = {0};
    int maxcount = 0;

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (state == IN) {
                if (len >= MAXLEN) counts[MAXLEN]++;
                else counts[len]++;
                len = 0;
            }
            state = OUT;
        } else {
            state = IN;
            len++;
        }
    }
    if (state == IN) {
        if (len >= MAXLEN) counts[MAXLEN]++;
        else counts[len]++;
    }

    // находим максимальную высоту столбца
    for (int i = 1; i <= MAXLEN; i++)
        if (counts[i] > maxcount) maxcount = counts[i];

    // печатаем сверху вниз
    for (int row = maxcount; row > 0; row--) {
        for (int i = 1; i <= MAXLEN; i++) {
            if (counts[i] >= row)
                printf(" #");
            else
                printf("  ");
        }
        putchar('\n');
    }

    // печатаем разделительную линию и подписи (1..MAXLEN, где MAXLEN означает "MAXLEN+")
    for (int i = 1; i <= MAXLEN; i++)
        printf("--");
    putchar('\n');

    for (int i = 1; i <= MAXLEN; i++) {
        if (i == MAXLEN)
            printf("%2d", i); // "20" будет означать "20+"
        else
            printf("%2d", i);
    }
    putchar('\n');

    return 0;
}
