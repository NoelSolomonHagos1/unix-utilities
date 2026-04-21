#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc == 1){ //if no files are given, exit
        return 0;

        for (int i = 1; i < argc; i++) {
            FILE *fp = fopen(argv[i], "r");
            if (fp == NULL) {
                fprintf(stderr, "my-cat: cannot open file");
                exit(1);
            }
        }
    }
}