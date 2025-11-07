/*
============================================================================
Name : 15.c
Author : Shrey Somani
Description : a simple program to send some data from parent to the child process
Date: 25th September 2025
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    int fd[2];
    pid_t pid;
    char wrt[] = "This message is written by the parent";
    char rd[100];
    pipe(fd);
    pid = fork();
    if (pid > 0)
    {
        close(fd[0]);
        printf("Parent: %s\n", wrt);
        write(fd[1], wrt, strlen(wrt) + 1);
        close(fd[1]);
    }
    else
    {
        close(fd[1]);
        read(fd[0], rd, sizeof(rd));
        printf("Child: %s\n", rd);
        close(fd[0]);
    }
    return 0;
}
/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q15$ ./15
Parent: This message is written by the parent
Child: This message is written by the parent
====================================================================================
*/
