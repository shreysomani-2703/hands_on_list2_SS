/*
NAME:-31.C
AUTHOR:-SHREY SOMANI
DESCRITION:-Write a program to create a semaphore and initialize value to the semaphore
a. create a binary semaphore
b. create a counting semaphore
*/


#include <stdio.h>
#include <stdlib.h>
#include <semaphore.h>
#include <pthread.h>
#include <unistd.h>

sem_t count_sem; 

void* worker(void* arg) {
    sem_wait(&count_sem);   
    printf("Thread %ld using resource\n", (long)arg);
    sleep(2);
    printf("Thread %ld releasing resource\n", (long)arg);
    sem_post(&count_sem);   
    return NULL;
}

int main() {
    pthread_t threads[5];
    
    if (sem_init(&count_sem, 0, 2) != 0) {
        perror("sem_init");
        exit(EXIT_FAILURE);
    }

    for (long i = 0; i < 5; i++) {
        pthread_create(&threads[i], NULL, worker, (void*)i);
    }

    for (int i = 0; i < 5; i++) {
        pthread_join(threads[i], NULL);
    }

    sem_destroy(&count_sem);
    return 0;
}


/*
 OUTPUT
 Thread 1 using resource
Thread 0 using resource
Thread 1 releasing resource
Thread 2 using resource
Thread 0 releasing resource
Thread 3 using resource
Thread 2 releasing resource
Thread 3 releasing resource
Thread 4 using resource
Thread 4 releasing resource

*/
