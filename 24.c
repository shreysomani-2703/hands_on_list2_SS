/*
============================================================================
Name : 24.c
Author : Shrey Somani
Description : Write a program to create a message queue and print the key and message queue id.
Date: 27th September 2025
============================================================================
*/
#include <stdio.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <stdlib.h>

int main()
{
    key_t key;
    int msgid;

    key = ftok("progfile", 65);  
    msgid = msgget(key, 0666 | IPC_CREAT); 
    printf("Message Queue Key: %d\n", key);
    printf("Message Queue ID: %d\n", msgid);

    return 0;
}
/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q24$ ./24
Message Queue Key: 1090941484
Message Queue ID: 0
====================================================================================
*/

