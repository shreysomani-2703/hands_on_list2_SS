
/*
========================================================================================================================================================================================
Name : 14.c
Author : Shrey Somani
Description : 14. Write a simple program to create a pipe, write to the pipe, read from pipe and display on the monitor.

Date : 16th sept, 2025
========================================================================================================================================================================================
*/



#include<stdio.h>
#include<unistd.h>
#include<string.h>


int main(){
	int fd[2];
	char buffer[100];

	int pid=fork();

	if(pid==0){
		close(fd[0]);
		char msg[]="Message from child process\n";
		write(fd[1],msg,strlen(msg)+1);
		close(fd[1]);
	}
	else{
		close(fd[1]);
		read(fd[0],buffer,sizeof(buffer));
		printf("parent received: %s\n",buffer);

		close(fd[0]);
	}
	return 0;

}

/*
 OUTPUT

 shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q14$ gcc 14.c -o 14
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q14$ ./14
parent received:
Message from child process

*/
