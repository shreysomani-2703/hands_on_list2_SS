

/*
NAME:-4.C
AUTHOR:-SHREY SOMANI
DESCRIPTION:-Write a program to measure how much time is taken to execute 100 getppid ( )
system call. Use time stamp counter.

*/



#include <stdio.h>
#include <stdint.h>
#include <unistd.h>


static __inline__ uint64_t rdtsc(void) {
    unsigned int lo, hi;
    __asm__ __volatile__("rdtsc" : "=a"(lo), "=d"(hi));
    return ((uint64_t)hi << 32) | lo;
}

int main() {
    uint64_t start, end;
    int i;
    start = rdtsc();
    for (i = 0; i < 100; i++) {
        getppid();
    }
    end = rdtsc();

    printf("Total CPU cycles for 100 getppid() calls: %lu\n", end - start);
    printf("Average cycles per call: %lu\n", (end - start) / 100);

    return 0;
}


/*
 OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q4$ ./4
Total CPU cycles for 100 getppid() calls: 91952
Average cycles per call: 919


 */
