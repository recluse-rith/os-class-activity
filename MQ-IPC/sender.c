#include <stdio.h>
#include <string.h>
#include "common.h"

int main() {
    key_t key = ftok(PATH_NAME, PROJECT_ID);
    int msgid = msgget(key, 0666 | IPC_CREAT);
    
    struct msg_buffer message;
    message.msg_type = 1;
    strcpy(message.msg_text, "Hello from Mac Sender!");

    msgsnd(msgid, &message, sizeof(message.msg_text), 0);
    printf("Sender: Message sent to queue.\n");

    return 0;
}
