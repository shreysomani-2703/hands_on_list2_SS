

/*
NAME:-29.C
AUTHOR:-SHREY SOMANI
DESCRITION:-Write a program to remove the message queue.
*/


#include <stdio.h>
#include <sys/ipc.h>
#include <sys/msg.h>

int main() {
    key_t key;
    int msgid;

    
    key = ftok("progfile", 65);
    
    msgid = msgget(key, 0666 | IPC_CREAT);

    if (msgctl(msgid, IPC_RMID, NULL) == -1) {
        perror("msgctl");
    } else {
        printf("Message queue removed successfully.\n");
    }

    return 0;
}

/*
OUTPUT
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q29$ ./29
Message queue removed successfully.
 */
