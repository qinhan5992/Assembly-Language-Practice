// HAN QIN z5565186
#define MAX_PATH 4096 
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    char *home = getenv("HOME");
    if (home == NULL) {
        return 1; 
    }
    
    char diary_path[MAX_PATH];
    snprintf(diary_path, sizeof(diary_path), "%s/.diary", home);

  
    FILE *file = fopen(diary_path, "a");
    if (file == NULL) {
        return 1;  
    }

    for (int i = 1; i < argc; i++) {
        fprintf(file, "%s", argv[i]);  
        if (i < argc - 1) {
            fputc(' ', file); 
        }
    }
    fputc('\n', file);  
    fclose(file);

    return 0;
}
