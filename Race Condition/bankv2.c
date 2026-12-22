#include <stdio.h>
#include <pthread.h>
#include <sched.h>

int bank_balance = 1000;

void* depositor(void *arg) {
    for (int i = 0; i < 100000; i++) {
        int temp = bank_balance;      /* read */
        sched_yield();                /* let the other thread run */
        bank_balance = temp + 10;     /* write back */
    }
    return NULL;
}

void* withdrawer(void *arg) {
    for (int i = 0; i < 100000; i++) {
        int temp = bank_balance;      /* read */
        sched_yield();                /* let the other thread run */
        bank_balance = temp - 10;     /* write back */
    }
    return NULL;
}

int main() {
    pthread_t threadA, threadB;

    pthread_create(&threadA, NULL, depositor, NULL);
    pthread_create(&threadB, NULL, withdrawer, NULL);

    pthread_join(threadA, NULL);
    pthread_join(threadB, NULL);

    printf("Final bank_balance = %d\n", bank_balance);
    return 0;
}
