

/*
NAME:-34_pthread.C
AUTHOR:-SHREY SOMANI
DESCRITION:- Write a program to create a concurrent server.
a. use fork
b. use pthread_create
*/



#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <pthread.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#define PORT 8080

void *handle_client(void *arg) {
    int newfd = *(int*)arg;
    free(arg);
    char buf[1024];
    int n = read(newfd, buf, sizeof(buf));
    buf[n] = '\0';
    printf("Thread got: %s\n", buf);
    write(newfd, "Hello from thread server\n", 26);
    close(newfd);
    return NULL;
}

int main() {
    int sockfd, *newfd;
    struct sockaddr_in addr;
    socklen_t addrlen = sizeof(addr);

    sockfd = socket(AF_INET, SOCK_STREAM, 0);

    addr.sin_family = AF_INET;
    addr.sin_addr.s_addr = INADDR_ANY;
    addr.sin_port = htons(PORT);

    bind(sockfd, (struct sockaddr*)&addr, sizeof(addr));
    listen(sockfd, 5);
    printf("Thread server running on port %d\n", PORT);

    while (1) {
        newfd = malloc(sizeof(int));
        *newfd = accept(sockfd, (struct sockaddr*)&addr, &addrlen);
        pthread_t tid;
        pthread_create(&tid, NULL, handle_client, newfd);
        pthread_detach(tid);
    }
}

