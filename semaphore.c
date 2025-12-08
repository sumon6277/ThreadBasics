#include<stdio.h>
#include<pthread.h>
#include<semaphore.h>

sem_t lock;
int counter = 0;
void* test(void* arg)
{
    for(int i = 1; i<=100000; i++)
    {
        sem_wait(&lock);
        counter++;
        sem_post(&lock);
    }
}
int main()
{   
    sem_init(&lock,0, 1);
    
    pthread_t th,th2;

    pthread_create(&th, NULL, test, NULL);
    pthread_create(&th2, NULL, test, NULL);

    pthread_join(th,NULL);
    pthread_join(th2,NULL);

    printf("Ans is : %d\n",counter);

    return 0;
}