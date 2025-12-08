#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

sem_t sem;

void* taskA(void* arg) {
    sem_wait(&sem); 
    printf("Task A started.\n");
    printf("Task A finished.\n");
    return NULL;
}

void* taskB(void* arg) {
    printf("Task B started after Task A.\n");
    sem_post(&sem); 
    return NULL;
}


int main() {
    pthread_t t1, t2;
    sem_init(&sem, 0, 0);

    pthread_create(&t1, NULL, taskA, NULL);
    pthread_create(&t2, NULL, taskB, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    sem_destroy(&sem);
    return 0;
}
