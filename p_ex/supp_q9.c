// DPST1092 23T1, supp exam, question 9
// Recursively search for the largest file in the current
// directory, and invoke `file` on it.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <spawn.h>
#include <dirent.h>
#include <sys/wait.h>
#include <sys/stat.h>

#define SPAWN_EXECUTABLE "/usr/bin/file"

// You may find the following struct datatype useful.
// You do not have to use it if you don't want to.
struct filesize {
    char *path;
    off_t size;
};

// Add any function definitions you need here.


void supp_q9(char *directory) {
    // Modify the function below.

    printf("is the largest file in this subtree, with size %ld bytes.\n", 42);
}

// You may implement your own functions below.

