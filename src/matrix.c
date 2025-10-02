#include <stdio.h>

void create_matrix(int n, char matrix[n][n]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
                matrix[i][j] = '#';
        }
    }
}



void print_matrix(int n, char matrix[n][n]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%c", matrix[i][j]);
        }
        printf(" \n");
    }
}

int main() {
    int n;
    scanf("%d", &n);
    char matrix1[n][n]; 
    create_matrix(n, matrix1);

    print_matrix(n, matrix1);


    return 0;
}