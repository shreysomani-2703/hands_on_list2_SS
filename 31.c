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

sem_t bin_sem; 

void* worker(void* arg) {
    printf("Thread waiting for semaphore...\n");
    sem_wait(&bin_sem);   
    printf("Thread entered critical section!\n");
    sleep(1);
    printf("Thread leaving critical section!\n");
    sem_post(&bin_sem);  
    return NULL;
}

int main() {
    pthread_t t1, t2;

    if (sem_init(&bin_sem, 0, 1) != 0) {
        perror("sem_init");
        exit(EXIT_FAILURE);
    }

    pthread_create(&t1, NULL, worker, NULL);
    pthread_create(&t2, NULL, worker, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    sem_destroy(&bin_sem);
    return 0;
}



/*
 OUTPUT

 Thread waiting for semaphore...
Thread entered critical section!
Thread waiting for semaphore...
Thread leaving critical section!
Thread entered critical section!
Thread leaving critical section!
*/
