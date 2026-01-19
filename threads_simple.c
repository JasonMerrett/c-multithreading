#include <pthread.h>
#include <stdio.h>
#include<unistd.h>

void *thread_function(void *arg) {
    printf("Hello from the thread!\n");
    return NULL;
}

int main() {
    pthread_t thread_id;

    if (pthread_create(&thread_id, NULL, thread_function, NULL) != 0) {
        return 1;
    }

    sleep(1); // So we can see the thread running before program exits
    printf("Thread created successfully.\n");

    return 0;
}