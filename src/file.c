#include <stdio.h>

int main() {
    FILE *file1;
    FILE *file2;
    
    char myString[100];
    char c;
    char output[50];
    
    
    file1 = fopen("filetext1.txt", "r"); 
    // fseek(file1, 3, SEEK_SET);
    fgets(myString, sizeof(myString), file1);
    
    
    file2 = fopen("filetext2.txt", "a+");
    // fprintf(file2, "NEW text");
    // fprintf(file2, myString); 
     
    printf("Type text: ");
    fgets(output, sizeof(output), stdin);   // читает строку целиком (до Enter)

    fprintf(file2, "%s", output);

    
    
    
    fclose(file1);
    fclose(file2);

    

    


    return 0;
}