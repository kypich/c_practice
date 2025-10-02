#include <stdio.h>

#define MAXLEN 20   // максимальная длина слова, более длинные — в последний бакет
#define IN 1
#define OUT 0

int main(void) {
    int c, state = OUT;
    int len = 0;
    int counts[MAXLEN + 1] = {0}; // counts[1]..counts[MAXLEN], counts[MAXLEN] = ">=MAXLEN"

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (state == IN) {            // конец слова
                if (len >= MAXLEN)
                    counts[MAXLEN]++;
                else
                    counts[len]++;
                len = 0;
            }
            state = OUT;
        } else {
            state = IN;
            len++;
        }
    }
    // На случай, если вход закончился в середине слова
    if (state == IN) {
        if (len >= MAXLEN) counts[MAXLEN]++;
        else counts[len]++;
    }

    // Печатаем горизонтальную гистограмму
    for (int i = 1; i <= MAXLEN; i++) {
        if (i == MAXLEN)
            printf("%2d+ | ", i); // метка для ">=MAXLEN"
        else
            printf("%2d   | ", i);
        for (int j = 0; j < counts[i]; j++)
            putchar('#');
        putchar('\n');
    }

    return 0;
}
