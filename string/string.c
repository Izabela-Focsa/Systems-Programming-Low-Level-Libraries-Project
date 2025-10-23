// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */
	char *c;
	for (c = destination; *source != '\0'; c++, source++) {
		*c = *source;
	}
	*c = *source;
	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	char *c;
	for (c = destination; *source != '\0' && len != 0; len--, c++, source++) {
		*c = *source;
	}
	*c = *source;
	c++;
	*c = '\0';
	return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	char *c;
	for (c = destination + strlen(destination); *source != '\0'; c++, source++) {
		*c = *source;
	}
	*c = *source;

	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	char *c;
	for (c = destination + strlen(destination); *source != '\0' && len != 0; len--, c++, source++) {
		*c = *source;
	}
	*c = '\0';

	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */
	for (; *str1 != '\0' && *str2 != '\0'; str1++, str2++) {
		if (*str1 > *str2) {
			return 1;
		} else if (*str1 < *str2) {
			return -1;
		}
	}
	if (*str1 == '\0' && *str2 != '\0') {
		return -1;
	} else if (*str1 != '\0' && *str2 == '\0') {
		return 1;
	}
	return 0;
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	for (; *str1 != '\0' && *str2 != '\0' && len != 0; len--, str1++, str2++) {
		if (*str1 > *str2) {
			return 1;
		} else if (*str1 < *str2) {
			return -1;
		}
	}
	if (*str1 == '\0' && *str2 != '\0' && len != 0) {
		return -1;
	} else if (*str1 != '\0' && *str2 == '\0' && len != 0) {
		return 1;
	}
	return 0;
}

size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	/* TODO: Implement strchr(). */
	for ( ; *str != '\0'; str++) {
		if (*str == (char)c) {
			return (char *)str;
		}
	}
	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	int len = strlen(str);
	while (len) {
		if (str[len] == (char)c) {
            return (char *)(str + len);
        }
		len--;
	}
	return NULL;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	if (*needle == '\0') {
        return (char *)haystack;
    }
    for ( ; *haystack != '\0'; haystack++) {
        if (*haystack == *needle) {
            const char *aux_needle = needle;
            const char *aux_haystack = haystack;
            while (*aux_haystack != '\0' && *aux_needle != '\0' && *aux_haystack == *aux_needle) {
                aux_haystack++;
                aux_needle++;
            }
            if (*aux_needle == '\0') {
                return (char *)haystack;
            }
        }
    }
    return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	char *ultima_ap = NULL;
    if (*needle == '\0') {
        return (char *)haystack;
    }
    for ( ; *haystack != '\0'; haystack++) {
        if (*haystack == *needle) {
            const char *aux_needle = needle;
            const char *aux_haystack = haystack;
            while (*aux_haystack != '\0' && *aux_needle != '\0' && *aux_haystack == *aux_needle) {
                aux_haystack++;
                aux_needle++;
            }
            if (*aux_needle == '\0') {
                ultima_ap = (char *)haystack;
            }
        }
    }
    return ultima_ap;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */
    unsigned char *aux_dest = (unsigned char *)destination;
    const unsigned char *aux_src = (const unsigned char *)source;
    for (size_t i = 0; i < num; i++) {
        aux_dest[i] = aux_src[i];
    }
    return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
    unsigned char *aux_dest = (unsigned char *)destination;
    const unsigned char *aux_src = (const unsigned char *)source;
    if (aux_dest > aux_src && aux_dest < aux_src + num) {
        aux_dest += num - 1;
        aux_src += num - 1;
        while (num--) {
            *aux_dest-- = *aux_src--;
        }
    } else {
        while (num--) {
            *aux_dest++ = *aux_src++;
        }
    }
    return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */
	const unsigned char *ptr1_bit = (const unsigned char *)ptr1;
    const unsigned char *ptr2_bit = (const unsigned char *)ptr2;
    for (size_t i = 0; i < num; i++) {
        if (ptr1_bit[i] != ptr2_bit[i]) {
            return ptr1_bit[i] - ptr2_bit[i];
        }
    }
    return 0;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */
	unsigned char *ptr = (unsigned char *)source;
    for (size_t i = 0; i < num; i++) {
        ptr[i] = (unsigned char)value;
    }
	return source;
}
