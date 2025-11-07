/*
============================================================================
Name : 8_e.c
Author : Rushil Khatri
Description :   a separate program using signal system call to catch the following signals.
 a. SIGSEGV
 b. SIGINT
 c. SIGFPE
 d. SIGALRM (use alarm system call)
 e. SIGALRM (use setitimer system call)
 f. SIGVTALRM (use setitimer system call)
 g. SIGPROF (use setitimer system call)
Date: 20th October 2025
============================================================================
*/

#include <stdio.h>
#include <signal.h>
#include <sys/time.h>
#include <unistd.h>
void sigalrm_handler(int sig)
{
    printf("signal caught %d\n", sig);
    printf("exiting safely.\n");
    _exit(1);
}
int main()
{
    struct itimerval timer;
    signal(SIGALRM, sigalrm_handler);
    timer.it_value.tv_sec = 3;
    timer.it_value.tv_usec = 500000;
    timer.it_interval.tv_sec = 2;
    timer.it_interval.tv_usec = 0;
    setitimer(ITIMER_REAL, &timer, NULL);
    printf("timer started\n");
    while(1)
    {
        pause();
    }
    return 0;

}



/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q8$ ./8_e
timer started
signal caught 14
exiting safely.
====================================================================================
*/

