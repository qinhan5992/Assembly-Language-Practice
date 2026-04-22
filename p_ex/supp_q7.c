// DPST1092 23T1 ... supp exam, question 7

#include <stdlib.h>
#include <string.h>

// str is a UTF-8 encoded string containing valid UTF-8 characters. 
// returns a new string with only unicode
// characters that are encoded in the given number of bytes

char *supp_q7(char *str, int bytes) {
    char *new_str = malloc(strlen(str) + 1);

    // TODO: replace the following line with your code
    strcpy(new_str, str);
    
    return new_str;
}



