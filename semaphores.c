#include <semaphore.h>
#include <pthread.h>
#include <stdio.h>

sem_t semaphore;
char message[100];

void* publisher(void* arg) {
    sprintf(message, "Data published");
    sem_post(&semaphore);
    return NULL;
}

void* subscriber(void* arg) {
    sem_wait(&semaphore);
    printf("Received message: %s\n", message);
    return NULL;
}

int main() {
    pthread_t pub, sub;
    sem_init(&semaphore, 0, 0);
    pthread_create(&pub, NULL, publisher, NULL);
    pthread_create(&sub, NULL, subscriber, NULL);
    pthread_join(pub, NULL);
    pthread_join(sub, NULL);
    sem_destroy(&semaphore);
    return 0;
}