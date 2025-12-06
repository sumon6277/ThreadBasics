#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void* printCount(void* arg) {
    int id = *(int*)arg;
    printf("%d\n",id);
    for (int i = 0; i < 5; i++) {
        printf("Thread %d - Count %d\n", id, i);
        sleep(1);
    }
    return NULL;
}

int main() {
    pthread_t threads[3];
    int ids[3] = {1, 2, 3};

    for (int i = 0; i < 3; i++) {
        pthread_create(&threads[i], NULL, printCount, &ids[i]);
    }

    for (int i = 0; i < 3; i++) {
        pthread_join(threads[i], NULL);
    }

    printf("All threads have completed.\n");
    return 0;
}