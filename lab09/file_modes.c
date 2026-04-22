////HAN QIN 24/3/2025
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <stdio.h>
#include <stdlib.h>

void stat_file(char *pathname);

int main(int argc, char *argv[]) {
    for (int arg = 1; arg < argc; arg++) {
        stat_file(argv[arg]);
    }
    return 0;
}

void stat_file(char *pathname) {
    struct stat s;
    if (stat(pathname, &s) != 0) {
        perror(pathname);
        exit(1);
    }

    
    char mode[11]; 
    
    mode[0] = S_ISREG(s.st_mode) ? '-' : (S_ISDIR(s.st_mode) ? 'd' : '?');
  
    mode[1] = (s.st_mode & S_IRUSR) ? 'r' : '-';
    mode[2] = (s.st_mode & S_IWUSR) ? 'w' : '-';
    mode[3] = (s.st_mode & S_IXUSR) ? 'x' : '-';
    
    mode[4] = (s.st_mode & S_IRGRP) ? 'r' : '-';
    mode[5] = (s.st_mode & S_IWGRP) ? 'w' : '-';
    mode[6] = (s.st_mode & S_IXGRP) ? 'x' : '-';
   
    mode[7] = (s.st_mode & S_IROTH) ? 'r' : '-';
    mode[8] = (s.st_mode & S_IWOTH) ? 'w' : '-';
    mode[9] = (s.st_mode & S_IXOTH) ? 'x' : '-';
    mode[10] = '\0'; 

    
    printf("%s ", mode);
    printf("%s\n", pathname);
   
}