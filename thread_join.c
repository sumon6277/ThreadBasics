#include<stdio.h>
#include<pthread.h>
#include<unistd.h>

void* func(void* arg)
{
    printf("Thead running -- %d\n",pthread_self());

    return NULL;
}
int main()
{   
    pthread_t th[10];

    for(int i=0;i<10;i++)
    {
        pthread_create(&th[i],NULL,&func,NULL);
    }

    // pthread_create(&th1,NULL,&func,NULL);
    // pthread_create(&th2,NULL,&func,NULL);

    // pthread_join(th1,NULL);
    // pthread_join(th2,NULL);
    for(int i = 0; i<10; i++)
    {
        pthread_join(th[i],NULL);
    }

    return 0;
}