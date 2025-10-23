#include <internal/syscall.h>
#include <time.h>
#include <internal/io.h>
#include <internal/types.h>
#include <errno.h>

int nanosleep(const struct timespec *req, struct timespec *rem) {
    int aux = syscall(__NR_nanosleep, req, rem);
    if (aux < 0) {
        errno  = -aux;
        return -1;
    }
    return 0;
}
