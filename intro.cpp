#include <iostream>
#include <pthread.h>
using namespace std;

void* run(void*) {
    cout << "Thread running!\n";
    return NULL;
}

int main() {
    pthread_t t;
    pthread_create(&t, NULL, run, NULL);
    pthread_join(t, NULL);
    cout << "Done\n";
}
