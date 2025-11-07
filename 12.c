

/*
============================================================================
Name : 12.c
Author : Shrey Somani
Description : a program to create an orphan process. Use kill system call to send SIGKILL signal to
the parent process from the child process.
Date: 25th September 2025
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <signal.h>
int main()
{
    pid_t pid=fork();
    if(pid>0)
    {
        printf("Parent process with id %d will now be kiiled by the child process\n",getpid());
        sleep(10);
    }
    else
    {
        kill(getppid(),SIGKILL);
        sleep(4);
        printf("Childs new parent id is:%d \n", getppid());
        exit(0);
    }
    return 0;
}
/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q12$ ./12
Parent process with id 10842 will now be kiiled by the child process
Killed
Childs new parent id is:1340 
====================================================================================
*/



