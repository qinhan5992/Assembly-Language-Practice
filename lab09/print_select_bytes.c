//19 March 2025
//z5565186 
// HAN QIN
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main(int argc, char *argv[]) {
    
    
    int num;
    char c;
    int i = 2;
    FILE *file = fopen(argv[1], "r");
    while (argv[i]!= NULL) {
        fseek(file, atoi(argv[i]), SEEK_SET);
        num = fgetc(file);
        c = num;
        printf("%d - 0x%02X - '%c'\n", num, num, c);
        i ++;
    }
    fclose(file);

    return 0;
}