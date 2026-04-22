//z5565186
#include<stdio.h>
#include<stdlib.h>

int main(int argc, char *argv[]) {
    if (argv[1] == NULL) {
        printf("Usage: ./collatz NUMBER\n");
    } else {
        int num = atoi(argv[1]);
        printf("%d\n", num);
        while(num != 1) {
            if (num %2 == 0) {
                num = num/2;
            } else {
                num = num * 3 + 1;
            }
            printf("%d\n", num);
        }
    }
    return 0;
}