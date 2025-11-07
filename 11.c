/*
============================================================================
Name : 11.c
Author : Shrey Somani
Description : a program to ignore a SIGINT signal then reset the default action of the SIGINT signal -
use sigaction system call.
Date: 25th September 2025
============================================================================
*/

#include <stdio.h>
#include <signal.h>
#include <unistd.h>
int main()
{
    struct sigaction sa;
    printf("press Ctrl+C \n");
    sa.sa_handler=SIG_IGN;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags=0;
    sigaction(SIGINT,&sa,NULL);
    sleep(4);
    printf("default action set. Ctrl+C to exit\n");
    sa.sa_handler=SIG_DFL;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags=0;
    sigaction(SIGINT,&sa,NULL);
    while(1)
    {
        pause();
    }
    return 0;
}
/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q11$ ./11
press Ctrl+C 
^Cdefault action set. Ctrl+C to exit
====================================================================================
*/
