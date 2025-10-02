#include <stdio.h>

int main() {
    int x;
    int y;

    scanf("%d %s", &x);
    scanf("%d", &y);


    printf("%d \n", x);
    printf("%d \n", y);


    if (x > y) {
        printf("x > y");
    }
    else if (x < y) {
        printf("x < y");
    }
    else {
        printf("x == y");
    }
    
    return 0;
}
