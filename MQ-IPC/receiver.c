#include <stdio.h>
#include "common.h"

int main() {
    key_t key = ftok(PATH_NAME, PROJECT_ID);
    int msgid = msgget(key, 0666 | IPC_CREAT);
    
    struct msg_buffer message;
    msgrcv(msgid, &message, sizeof(message.msg_text), 1, 0);

    printf("Receiver: Received: %s\n", message.msg_text);

    // Destroy the queue
    msgctl(msgid, IPC_RMID, NULL);
    return 0;
}
