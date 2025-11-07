/*
============================================================================
Name : 13_receiver.c
Author : Shrey Somani
Description : two programs: first program is waiting to catch SIGSTOP signal, the second program
will send the signal (using kill system call). Find out whether the first program is able to catch
the signal or not.
Date: 20th October 2025
============================================================================
*/
#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void sigstop_handler(int sig)
{
    printf("Signal caught with number: %d\n", sig);
}

int main()
{
    signal(SIGSTOP, sigstop_handler);
    printf("Receiver PID: %d\n", getpid());
    while(1)
    {
        sleep(1);
    }
    return 0;
}
/*
===================================================================================
SAMPLE OUTPUT:- 
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q13$ ./13_receiver
Receiver PID: 11801
====================================================================================
*/

