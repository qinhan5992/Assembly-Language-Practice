//z5565186
#include <stdio.h>
#include <stdlib.h>

int main (int argc, char *argv[]) {
    int i = 1;
    int max = atoi(argv[1]);
    int min = atoi(argv[1]);
    int sum = 0;
    int prod = 1;//atoi(argv[1]);
    while (i < argc) {
        if (atoi(argv[i]) < min) {
            min = atoi(argv[i]);
        } 
        if (atoi(argv[i]) > max) {
            max = atoi(argv[i]);
        }
        sum += atoi(argv[i]);
        prod = prod * atoi(argv[i]);
        i ++;
       
    }
    printf("MIN:  %d\n", min);
    printf("MAX:  %d\n", max);
    printf("SUM:  %d\n", sum);
    printf("PROD: %d\n", prod);
    printf("MEAN: %d\n", sum/(argc-1));

    return 0;
}