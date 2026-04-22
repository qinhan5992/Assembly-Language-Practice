//// HAN QIN z5565186
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
   
    char *file1 = argv[1];
    long pos1 = strtol(argv[2], NULL, 10);
    char *file2 = argv[3];
    long pos2 = strtol(argv[4], NULL, 10);

    FILE *f1 = fopen(file1, "r");
    if (f1 == NULL) {
        perror(file1);
        return 1;
    }

    FILE *f2 = fopen(file2, "r");
    if (f2 == NULL) {
        perror(file2);
        fclose(f1);
        return 1;
    }
    int byte1, byte2;
    if (fseek(f1, pos1, SEEK_SET) != 0 || (byte1 = fgetc(f1)) == EOF) {
        byte1 = -1; 
    }
    if (fseek(f2, pos2, SEEK_SET) != 0 || (byte2 = fgetc(f2)) == EOF) {
        byte2 = -1;
    }

    fclose(f1);
    fclose(f2);

    if (byte1 == byte2 && byte1 != -1) {
        printf("byte %ld in %s and byte %ld in %s are the same\n", pos1, file1, pos2, file2);
    } else {
        printf("byte %ld in %s and byte %ld in %s are not the same\n", pos1, file1, pos2, file2);
    }

    return 0;
}
