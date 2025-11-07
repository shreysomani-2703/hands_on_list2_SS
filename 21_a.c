/*
============================================================================
Name : 21_a.c
Author : Shrey Somani
Description : Write two programs so that both can communicate by FIFO -Use two way communications..

Date: 27th September 2025
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    const char *fifo_write = "fifo1"; // send to B
    const char *fifo_read = "fifo2";  // receive from B
    char buffer[100];

    while (1) {
        printf("Enter message(from A to B): ");
        fgets(buffer, sizeof(buffer), stdin);
        int fd_A = open(fifo_write, O_WRONLY);
        write(fd_A, buffer, strlen(buffer)+1);
        close(fd_A);

        int fd_B = open(fifo_read, O_RDONLY);
        read(fd_B, buffer, sizeof(buffer));
        printf("B replied: %s", buffer);
        close(fd_B);
    }

    return 0;
}
/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q21$ ./21_A
Enter message(from A to B): Hello from A
B replied: HII from B
====================================================================================
*/

