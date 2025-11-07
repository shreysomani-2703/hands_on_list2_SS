#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <sys/time.h>
#include <unistd.h>

void handler(int sig) {
    printf("ITIMER_REAL: SIGALRM received\n");

    
    //printf("ITIMER_REAL (10us):SIGALRM received\n");
}

int main() {
    struct itimerval timer;
    signal(SIGALRM, handler);
	
    
    timer.it_value.tv_sec = 10;
    timer.it_value.tv_usec = 0;
    
    
    /*timer.it_value.tv_sec = 0;
    timer.it_value.tv_usec = 10;*/


    timer.it_interval.tv_sec = 10;
    timer.it_interval.tv_usec = 0;

    /*timer.it_interval.tv_sec=0;
    timer.it_interval.tv_usec=10;*/

    setitimer(ITIMER_REAL, &timer, NULL);

    while (1) pause();
    return 0;
}



