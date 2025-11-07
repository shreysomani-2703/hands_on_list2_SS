
/*
NAME:-26.C
AUTHOR:-SHREY SOMANI
DESCRITION:-Write a program to send messages to the message queue. Check $ipcs -q.
*/



#include <stdio.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <string.h>

struct msg_buffer {
    long msg_type;
    char msg_text[100];
};

int main() {
    key_t key;
    int msgid;
    struct msg_buffer message;

    key = ftok("progfile", 65);

    msgid = msgget(key, 0666 | IPC_CREAT);

    message.msg_type = 1; 
    strcpy(message.msg_text, "Hello from sender!");

    msgsnd(msgid, &message, sizeof(message.msg_text), 0);

    printf("Message sent: %s\n", message.msg_text);

    return 0;
}
/*
OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q26$ ./26
Message sent: Hello from sender!

shrey@shrey-Inspiron-15-3511:~/Documents/MT2025116_HL2$ ipcs -q

------ Message Queues --------
key        msqid      owner      perms      used-bytes   messages
0xffffffff 0          shrey      666        100          1


*/



