#include<stdio.h>
#include<pthread.h>

void* testFunc(void* args)
{
    printf("Hello...This is a thread!!!\n");

    return NULL;
}

int main()
{
    pthread_t thread;
    printf("Hello... This is main function!!!\n");
    
    pthread_create(&thread,NULL,&testFunc, NULL);
    pthread_join(thread, NULL);

    return 0;
}