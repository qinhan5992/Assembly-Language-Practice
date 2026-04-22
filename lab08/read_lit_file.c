//HAN QIN z5565186
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>

#define MAGIC "LIT"
#define MAGIC_LEN 3

void print_error(const char *message) {
    fprintf(stderr, "%s\n", message);
    exit(1);
}

uint64_t read_little_endian(FILE *file, int num_bytes) {
    uint64_t value = 0;
    for (int i = 0; i < num_bytes; i++) {
        int byte = fgetc(file);
        if (byte == EOF) {
            print_error("Failed to read record");
        }
        value |= (uint64_t)(byte & 0xFF) << (i * 8);
    }
    return value;
}

int main(int argc, char *argv[]) {
    
    
    FILE *file = fopen(argv[1], "r");
    if (!file) {
        print_error("Failed to open file");
    }
    
    char magic[MAGIC_LEN];
    if (fread(magic, 1, MAGIC_LEN, file) != MAGIC_LEN || strncmp(magic, MAGIC, MAGIC_LEN) != 0) {
        print_error("Failed to read magic");
    }
    
    while (1) {
        char num_bytes_char;
        if (fread(&num_bytes_char, 1, 1, file) != 1) {
            break;  
        }
        
        int num_bytes = num_bytes_char - '0';
        if (num_bytes < 1 || num_bytes > 8) {
            print_error("Invalid record length");
        }
        
        uint64_t value = read_little_endian(file, num_bytes);
        printf("%llu\n", (unsigned long long)value);
    }
    
    fclose(file);
    return 0;
}
