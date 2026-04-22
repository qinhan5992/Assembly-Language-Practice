//17 March 2025
//z5565186 
// HAN QIN
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int main(int argc, char *argv[]) {
    
    int start = atoi(argv[2]);
    int end = atoi(argv[3]);

    FILE *file = fopen(argv[1], "w");
    if (file == NULL) {
        perror("hello.txt");
        return 1;
    }

    for (int i = start; i <= end; i++) {
        uint16_t bort = (uint16_t)i; 
        uint8_t msb = (bort >> 8) & 0xFF; 
        uint8_t lsb = bort & 0xFF;      
        fputc(msb, file);
        fputc(lsb, file);
    }

    // Close the file
    fclose(file);

    return 0;
}