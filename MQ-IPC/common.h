#ifndef COMMON_H
#define COMMON_H
#include <sys/ipc.h>
#include <sys/msg.h>

// On Mac, we use a key for System V queues
#define PROJECT_ID 65
#define PATH_NAME "sender.c" 

struct msg_buffer {
    long msg_type;
    char msg_text[1024];
};

#endif
