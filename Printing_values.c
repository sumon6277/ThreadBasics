#include<stdio.h>
#include<pthread.h>
#include<unistd.h>
#include<stdlib.h>

void* printNumber(void* arg)
{
    for(int i = 1; i<=10; i++)
    {
        printf("%d ",i);
    }
    return NULL;
}

int main()
{
    printf("\nMain function started...\n");

    pthread_t th;
    
    pthread_create(&th,NULL, &printNumber, NULL);
    printf("\nThread is created...\n");

    printf("\n Thread is waitng to finish...\n");
    pthread_join(th,NULL);
    printf("\nThread has executed the task...\n");

    return 0;
}