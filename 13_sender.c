/*
============================================================================
Name : 13_sender.c
Author : Shrey Somani
Description : two programs: first program is waiting to catch SIGSTOP signal, the second program
will send the signal (using kill system call). Find out whether the first program is able to catch
the signal or not.
Date: 25th September 2025
============================================================================
*/
#include <stdio.h>
#include <signal.h>
#include <unistd.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    pid_t pid = atoi(argv[1]);
    printf("Signal sent to PID: %d\n", pid);
    kill(pid, SIGSTOP);
    return 0;
}
/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q13$ ./13_sender 11801
Signal sent to PID: 11801
====================================================================================
*/

