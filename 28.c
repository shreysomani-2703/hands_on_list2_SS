

/*
NAME:-28.C
AUTHOR:-SHREY SOMANI
DESCRITION:-Write a program to change the existing message queue permission (use msqid_ds structure).
*/

#include <stdio.h>
#include <sys/ipc.h>
#include <sys/msg.h>

int main() {
    key_t key;
    int msgid;
    struct msqid_ds buf;

    key = ftok("progfile", 65);

    msgid = msgget(key, 0666 | IPC_CREAT);

    msgctl(msgid, IPC_STAT, &buf);

    printf("Current permissions: %o\n", buf.msg_perm.mode);

    buf.msg_perm.mode = 0777;

    msgctl(msgid, IPC_SET, &buf);

    printf("New permissions set: %o\n", buf.msg_perm.mode);

    return 0;
}

/*
OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list2/q28$ ./28
Current permissions: 666
New permissions set: 777

*/
