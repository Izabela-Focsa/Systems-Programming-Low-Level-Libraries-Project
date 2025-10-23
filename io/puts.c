// SPDX-License-Identifier: BSD-3-Clause
#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>
#include <string.h>

int puts(const char *s) {
    size_t len = strlen(s);
    ssize_t biti = write(1, s, len);
    if (biti < 0) {
        return -1;
    }
    write(1, "\n", 1);
    return 0;
}
