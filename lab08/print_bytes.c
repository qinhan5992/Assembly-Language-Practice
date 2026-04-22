//HAN QIN z5565186
//z5565186 
// HAN QIN
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    char *filename = argv[1];
    FILE *output_stream = fopen(filename, "r");

    if (output_stream == NULL) {
        perror("hello.txt");
        return 1;
    }

    int ch;
    //int number;
    long int i = 0;
    while ((ch = fgetc(output_stream)) != EOF) {
        //number = atoi(&ch);
        printf("byte %4ld: %3d 0x%02x", i, ch, ch);
        if (ch > 126 || ch <= 10) {
            printf("\n");
        } else {
            printf(" '%c'\n", ch);
        }
        
        i ++;
    }
    
   
    //fprintf(output_stream, "Hello, Zac!\n");

    // fclose will flush data to file, best to close file ASAP
    // optional here as fclose occurs automatically on exit
    fclose(output_stream);

    return 0;
}