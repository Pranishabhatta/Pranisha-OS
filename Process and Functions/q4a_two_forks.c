#include <stdio.h>
#include <unistd.h>

int main() {
    fork();  // First fork
    fork();  // Second fork

    return 0;
}
