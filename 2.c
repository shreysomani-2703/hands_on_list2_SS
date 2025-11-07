
/*
NAME:-2.C
AUTHOR:-SHREY SOMANI
DESCRITION:-Write a program to print the system resource limits. Use getrlimit system call.
*/


#include <stdio.h>
#include <sys/resource.h>
#include <stdlib.h>

// Function to print limit in a human-readable way
void print_limit(int resource, const char *name) {
    struct rlimit limit;

    if (getrlimit(resource, &limit) == 0) {
        printf("%-20s: ", name);

        // Print soft limit
        if (limit.rlim_cur == RLIM_INFINITY)
            printf("soft=unlimited, ");
        else
            printf("soft=%llu, ", (unsigned long long)limit.rlim_cur);

        // Print hard limit
        if (limit.rlim_max == RLIM_INFINITY)
            printf("hard=unlimited\n");
        else
            printf("hard=%llu\n", (unsigned long long)limit.rlim_max);
    } else {
        perror("getrlimit");
    }
}




int main() {
    printf("=== System Resource Limits ===\n\n");

    print_limit(RLIMIT_CPU, "CPU time (seconds)");
    print_limit(RLIMIT_FSIZE, "File size (bytes)");
    print_limit(RLIMIT_DATA, "Data seg size (bytes)");
    print_limit(RLIMIT_STACK, "Stack size (bytes)");
    print_limit(RLIMIT_CORE, "Core file size (bytes)");
    print_limit(RLIMIT_RSS, "Resident set (bytes)");
    print_limit(RLIMIT_NOFILE, "Open files");
    print_limit(RLIMIT_AS, "Address space (bytes)");
    print_limit(RLIMIT_NPROC, "Processes");
    print_limit(RLIMIT_MEMLOCK, "Locked memory (bytes)");
    print_limit(RLIMIT_SIGPENDING, "Pending signals");
    print_limit(RLIMIT_MSGQUEUE, "Message queue bytes");
    print_limit(RLIMIT_NICE, "Nice priority");
    print_limit(RLIMIT_RTPRIO, "Real-time priority");
    print_limit(RLIMIT_RTTIME, "RT CPU time (us)");

    return 0;
}

/*

=== System Resource Limits ===

CPU time (seconds)  : soft=unlimited, hard=unlimited
File size (bytes)   : soft=unlimited, hard=unlimited
Data seg size (bytes): soft=unlimited, hard=unlimited
Stack size (bytes)  : soft=8388608, hard=unlimited
Core file size (bytes): soft=0, hard=unlimited
Resident set (bytes): soft=unlimited, hard=unlimited
Open files          : soft=1024, hard=1048576
Address space (bytes): soft=unlimited, hard=unlimited
Processes           : soft=30140, hard=30140
Locked memory (bytes): soft=1007308800, hard=1007308800
Pending signals     : soft=30140, hard=30140
Message queue bytes : soft=819200, hard=819200
Nice priority       : soft=0, hard=0
Real-time priority  : soft=0, hard=0
RT CPU time (us)    : soft=unlimited, hard=unlimited

*/

