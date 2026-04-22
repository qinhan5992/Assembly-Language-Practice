//17 March 2025
//z5565186 
// HAN QIN
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    char *filename = argv[1];
    FILE *file = fopen(filename, "w");

    if (file == NULL) {
        perror("hello.txt");
        return 1;
    }

    
    
    int i = 2;
    while (argv[i] != NULL) {
       
        fputc(atoi(argv[i]), file);
        i ++;
    }
    fclose(file);

    return 0;
}