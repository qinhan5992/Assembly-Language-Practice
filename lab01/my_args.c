//z5565186
#include <stdio.h>

int main(int argc, char *argv[]) {
    // 
    printf("Program name: %s\n", argv[0]);
    if (argc > 1) {
        printf("There are %d arguments:\n", argc-1);
    } else {
        printf("There are no other arguments\n");
    }
    //printf("There are %d arguments:", argc);

    //
    for (int i = 1; i < argc; i++) {
        printf("\tArgument %d is \"%s\"\n", i, argv[i]);
    }

    return 0;
}