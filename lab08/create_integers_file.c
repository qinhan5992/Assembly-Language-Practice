
//z5565186 
// HAN QIN
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    char *filename = argv[1];
    int start = atoi(argv[2]);
    int end = atoi(argv[3]);
    FILE *output_stream = fopen(filename, "w");
    if (output_stream == NULL) {
        perror("hello.txt");
        return 1;
    }
    for (int i = start; i <= end; i++) {
        fprintf(output_stream, "%d\n", i);
    }
    //fprintf(output_stream, "Hello, Zac!\n");

    // fclose will flush data to file, best to close file ASAP
    // optional here as fclose occurs automatically on exit
    fclose(output_stream);

    return 0;
}