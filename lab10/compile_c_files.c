// compile .c files specified as command line arguments
// HAN QIB Z5565186
// if my_program.c and other_program.c is speicified as an argument then the follow two command will be executed:
// /usr/local/bin/dcc my_program.c -o my_program
// /usr/local/bin/dcc other_program.c -o other_program
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <spawn.h>
#include <sys/types.h>
#include <sys/wait.h>

#define DCC_PATH "/usr/local/bin/dcc"

extern char **environ;

int compile_file(const char *filename) {
    pid_t pid;
    char output_file[256];
    size_t len = strlen(filename);
    if (len < 3 || strcmp(filename + len - 2, ".c") != 0) {
        fprintf(stderr, "Error: %s is not a C file\n", filename);
        return 1;
    }
    snprintf(output_file, sizeof(output_file), "%.*s", (int)(len - 2), filename);
    
    char *argv[] = {DCC_PATH, (char *)filename, "-o", output_file, NULL};
    
    printf("running the command: \"%s %s -o %s\"\n", argv[0], argv[1], argv[3]);
    
    int status = posix_spawn(&pid, DCC_PATH, NULL, NULL, argv, environ);
    if (status != 0) {
        perror("posix_spawn failed");
        return 1;
    }
    waitpid(pid, NULL, 0);
    return 0;
}

int main(int argc, char **argv) {
    if (argc < 2) {
        fprintf(stderr, "Usage: %s file1.c file2.c ...\n", argv[0]);
        return EXIT_FAILURE;
    }
    for (int i = 1; i < argc; i++) {
        compile_file(argv[i]);
    }
    
    return EXIT_SUCCESS;
}
