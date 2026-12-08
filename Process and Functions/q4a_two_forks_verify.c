#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    fork();  // First fork
    fork();  // Second fork

    printf("PID: %d | Parent PID: %d\n", getpid(), getppid());

    while (wait(NULL) > 0);  // Each process waits for its own children

    return 0;
}
