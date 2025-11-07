/*
============================================================================
Name : 20_w.c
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
    int fd = open(fifo, O_WRONLY);
    printf("Enter the  message: ");
    fgets(buffer, sizeof(buffer), stdin);
    write(fd,buffer,sizeof(buffer));
    printf("Message has been sent.\n");
    return 0;
}
/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q20$ ./20_w
Enter the  message: Hello from one end
Message has been sent.
====================================================================================
*/

