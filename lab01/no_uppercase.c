////////z5565186
#include<stdio.h>
#include<ctype.h>
int main (void) {
    int c;
    while ((c = getchar())!= EOF) {
        //char c_1 = tolower(c);
        putchar(tolower(c));
    }
    return 0;
}