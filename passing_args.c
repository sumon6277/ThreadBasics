#include<stdio.h>
#include<pthread.h>
#include<unistd.h>

int counter = 0;
pthread_mutex_t lock;

void* countTotal(void* args)
{
    for(int i =1; i<= 10; i++)
    {
        pthread_mutex_lock(&lock);
        counter++;  
        pthread_mutex_unlock(&lock);
    }
    return NULL;
}

// void* countTotal2(void* arg)
// {
//     for(int i =1; i<= 10; i++)
//     {
//         pthread_mutex_lock(&lock);
//         counter++;  
//         pthread_mutex_unlock(&lock);  
//     }
//     return NULL;
// }

// void* passValue(void* args)
// {
//     char* message =(char*)args;

//     printf("%s\n",message);
//     return NULL;
// }
int main()
{   
    pthread_mutex_init(&lock,NULL);
    pthread_t th[2];
    printf("Main started...\n");
    sleep(1);

    for(int i = 0; i<2; i++)
    {
        pthread_create(&th[i],NULL,countTotal, NULL);
    }

    for(int i = 0; i<2; i++)
    {
        pthread_join(th[i],NULL);
    }

    // printf("Threads are all excuted...\n");

    printf("Ans is : %d\n", counter);

    pthread_mutex_destroy(&lock);
    return 0;
}