#include <stdio.h>
#include <pthread.h>
#include <unistd.h>   /* added for usleep() */

char log_buffer[50];
int log_index = 0;

void* logger(void *arg) {
    char id = *(char *)arg;
    for (int i = 0; i < 5; i++) {
        int idx = log_index;        /* read the current index */
        usleep(100);                /* small delay: other threads run now */
        log_buffer[idx] = id;       /* write the thread ID */
        log_index = idx + 1;        /* increment the index */
    }
    return NULL;
}

int main() {
    pthread_t t1, t2, t3;
    char id1 = '1', id2 = '2', id3 = '3';

    pthread_create(&t1, NULL, logger, &id1);
    pthread_create(&t2, NULL, logger, &id2);
    pthread_create(&t3, NULL, logger, &id3);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);

    printf("Final log_buffer = %s\n", log_buffer);
    printf("Final log_index  = %d\n", log_index);
    return 0;
}
