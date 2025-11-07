/*
============================================================================
Name : 3.c
Author : Shrey Somani
Description : a program to set (any one) system resource limit. Use setrlimit system call. 
Date: 28th September 2025
============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <sys/time.h>
#include <sys/resource.h>
#include <unistd.h>

int main() {
    struct rlimit limit;

    limit.rlim_cur = 1024;   
    limit.rlim_max = 2048;   

    if (setrlimit(RLIMIT_FSIZE, &limit) == -1) {
        perror("setrlimit");
        exit(EXIT_FAILURE);
    }

    printf("File size limit set: soft=%ld bytes, hard=%ld bytes\n",
           (long)limit.rlim_cur, (long)limit.rlim_max);

    FILE *fp = fopen("testfile.txt", "w");
    if (!fp) {
        perror("fopen");
        exit(EXIT_FAILURE);
    }

    for (int i = 0; i < 2048; i++) {
        if (fputc('A', fp) == EOF) {
            perror("fputc");
            fclose(fp);
            exit(EXIT_FAILURE);
        }
    }

    fclose(fp);
    printf("Finished writing file.\n");
    return 0;
}


/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/MT2025116_HL2$ ./3
File size limit set: soft=1024 bytes, hard=2048 bytes
File size limit exceeded (core dumped)

====================================================================================
*/

