/*
============================================================================
Name : 20_r.c
Author : Shrey Somani
Description : Write two programs so that both can communicate by FIFO -Use one way communication.

Date: 26th September 2025
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    const char *fifo = "myfifo";
    char buffer[100];
    int fd = open(fifo, O_RDONLY);
    read(fd, buffer, sizeof(buffer));
    printf("Received message: %s\n", buffer);

    close(fd);
    return 0;
}
/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q20$ ./20_r
Received message: Hello from one end
====================================================================================
*/
