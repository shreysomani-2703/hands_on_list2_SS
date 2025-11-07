/*
============================================================================
Name : 8_f.c
Author: Shrey Somani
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
#include <sys/time.h>
#include <unistd.h>
void sigvtalrm_handler(int sig)
{
    printf("signal caught %d\n", sig);
    printf("exiting safely.\n");
    _exit(1);
}
int main()
{
    struct itimerval timer;
    signal(SIGVTALRM, sigvtalrm_handler);
    timer.it_value.tv_sec = 1;
    timer.it_value.tv_usec = 0;
    timer.it_interval.tv_sec = 1;
    timer.it_interval.tv_usec = 500000;
    setitimer(ITIMER_VIRTUAL, &timer, NULL);
    printf("timer started\n");
    while(1)
    {
        for(long i = 0; i < 1000000; i++); // consume CPU
    }
    return 0;
}


/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q8$ ./8_f
timer started
signal caught 26
exiting safely.
====================================================================================
*/

