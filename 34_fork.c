

/*
NAME:-34.C
AUTHOR:-SHREY SOMANI
DESCRITION:- Write a program to create a concurrent server.
a. use fork
b. use pthread_create
*/


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#define PORT 8080

int main() {
    int sockfd, newfd;
    struct sockaddr_in addr;
    socklen_t addrlen = sizeof(addr);
    char buf[1024];

    sockfd = socket(AF_INET, SOCK_STREAM, 0);

    addr.sin_family = AF_INET;
    addr.sin_addr.s_addr = INADDR_ANY;
    addr.sin_port = htons(PORT);

    bind(sockfd, (struct sockaddr*)&addr, sizeof(addr));
    listen(sockfd, 5);
    printf("Fork server running on port %d\n", PORT);

    while (1) {
        newfd = accept(sockfd, (struct sockaddr*)&addr, &addrlen);
        if (fork() == 0) {  
            close(sockfd);
            int n = read(newfd, buf, sizeof(buf));
            buf[n] = '\0';
            printf("Child got: %s\n", buf);
            write(newfd, "Hello from fork server\n", 24);
            close(newfd);
            exit(0);
        }
        close(newfd); 
    }
}

/*
===================================================================================
SAMPLE OUTPUT:-
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q34$ ./34
Choose mode:
1. fork
2. pthread
 1
Server running on port number 8080
Client side: This message is from client
Client disconnected.

====================================================================================
*/



