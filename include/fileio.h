#ifndef FILEIO_H
#define FILEIO_H

#include <stddef.h>

typedef struct {
    char **lines; /* mang cac dong, khong gom ky tu '\n' */
    size_t count; /* so dong */
} LineArray;

/* Doc file thanh mang dong. Tra ve 0 neu thanh cong, khac 0 neu loi. */
int read_lines(const char *path, LineArray *out);

/* Giai phong bo nho cua LineArray. */
void free_lines(LineArray *arr);

#endif /* FILEIO_H */
