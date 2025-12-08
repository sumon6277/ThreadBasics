#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

sem_t semA, semB;

void* threadA(void* arg) {
    printf("Thread A: part 1\n");
    sem_post(&semB);
    sem_wait(&semA);
    printf("Thread A: part 2\n");
    return NULL;
}

void* threadB(void* arg) {
    printf("Thread B: part 1\n");
    sem_post(&semA);
    sem_wait(&semB);
    printf("Thread B: part 2\n");
    return NULL;
}

int main() {
    pthread_t tA, tB;
    sem_init(&semA, 0, 0);
    sem_init(&semB, 0, 0);

    pthread_create(&tA, NULL, threadA, NULL);
    pthread_create(&tB, NULL, threadB, NULL);

    pthread_join(tA, NULL);
    pthread_join(tB, NULL);

    sem_destroy(&semA);
    sem_destroy(&semB);

    return 0;
}

