#include <pthread.h>
#include <stdio.h>

typedef struct {
    int arg1;
    short arg2;
} thread_arg_t;


void *thread_function(void *vargs) {
    thread_arg_t *args = (thread_arg_t*)vargs;
    
    printf("I am a thread and %d\n", args->arg1);
    return NULL;
}

int main() {
    pthread_t thread_id;

    thread_arg_t myargs;
    myargs.arg1 = 1;

    if (pthread_create(&thread_id, NULL, thread_function, (void*)&myargs) != 0) {
        return 1;
    }

    pthread_join(thread_id, NULL);
    printf("Thread created successfully.\n");

    return 0;
}