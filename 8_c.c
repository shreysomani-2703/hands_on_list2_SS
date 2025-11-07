/*
============================================================================
Name : 8_c.c
Author : Shrey Somani
Description :   a separate program using signal system call to catch the following signals.
 a. SIGSEGV
 b. SIGINT
 c. SIGFPE
 d. SIGALRM (use alarm system call)
 e. SIGALRM (use setitimer system call)
 f. SIGVTALRM (use setitimer system call)
 g. SIGPROF (use setitimer system call)
Date: 24th September 2025
============================================================================
*/

#include <stdio.h>
#include <signal.h>
#include <stdlib.h>
#include <unistd.h>
void sigfpe_handler(int sig)
{
    printf("signal caught %d\n", sig);
    printf("exiting safely.\n");
    _exit(1);
}
int main()
{
    signal(SIGFPE, sigfpe_handler);
    int a = 5;
    int b = 0;
    int result = a / b;
    return 0;
}
/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q8$ ./8_c
signal caught 8
exiting safely.
====================================================================================
*/
