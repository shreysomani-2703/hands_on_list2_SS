
/*
============================================================================
Name : 17_a.c
Author : Shrey Somani
Description : Write a program to execute ls -l | wc.
a. use dup
b. use dup2
c. use fcntl

Date: 26th september 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>
int main()
{
    int pipefd[2];
    pipe(pipefd);
    pid_t pid1 = fork();
    if (pid1 == 0)
    {
        close(pipefd[0]);            // close read end of the first pipe
        close(1);                    // close stdout
        dup(pipefd[1]);              // duplicate write end
        close(pipefd[1]);            // close original write 
        execlp("ls", "ls", "-l", NULL);
        exit(1);
    }
    pid_t pid2 = fork();
    if (pid2 == 0)
    {
        close(pipefd[1]);             //close write end of second pipe
        close(0);                     //close stdin
        dup(pipefd[0]);               //dupicate read end
        close(pipefd[0]);             //close original read
        execlp("wc", "wc", NULL);
        exit(1);
    }
    close(pipefd[0]);
    close(pipefd[1]);
    wait(NULL);
    wait(NULL);
    return 0;
}

/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q17$ ./17_a
      3      20     113
====================================================================================
*/
