////z5565186
#define SIZE 100
#include<stdio.h> 
#include<string.h>

int main (void) {
    char arr[SIZE];
    while (fgets(arr, SIZE, stdin)) {
        if(strlen(arr)%2 == 0) {
            fputs(arr, stdout);
        } 
    }
    return 0;
}