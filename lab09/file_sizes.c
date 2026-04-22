#include <stdio.h>
#include <sys/stat.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Usage: %s <filename1> <filename2> ...\n", argv[0]);
        return 1;
    }

    long long total_size = 0;

    for (int i = 1; i < argc; i++) {
        struct stat file_info;

        if (stat(argv[i], &file_info) == 0) {
            printf("%s: %lld bytes\n", argv[i], (long long) file_info.st_size);
            total_size += file_info.st_size;
        } else {
            printf("%s: No such file\n", argv[i]);
        }
    }

    printf("Total: %lld bytes\n", total_size);
    return 0;
}
