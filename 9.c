
/*
============================================================================
Name : 9.c
Author : Shrey Somani
Description : a program to ignore a SIGINT signal then reset the default action of the SIGINT
signal - Use signal system call.
Date: 25th October 2025
============================================================================
*/

#include <stdio.h>
#include <signal.h>
#include <unistd.h>
void sigint_handler(int sig)
{
    printf("NOT TO BE PRINTED \n");
}

int main()
{
    printf("Press Ctrl+C now\n");
    signal(SIGINT, SIG_IGN);
    sleep(5);
    printf("SIGINT reseted to default action. Press Ctrl+C again to terminate.\n");
    signal(SIGINT, SIG_DFL);
    while(1)
    {
        pause();
    }
    return 0;
}
/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q9$ ./9
Press Ctrl+C now
^CSIGINT reseted to default action. Press Ctrl+C again to terminate.
^C
====================================================================================
*/
