// Simple fork example

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    printf("Before fork | My PID: %d\n", getpid());

    fork();  // Creates a child process

    // Prints twice because both processes execute this statement
    printf("After fork | My PID: %d\n", getpid());

    return 0;
}
