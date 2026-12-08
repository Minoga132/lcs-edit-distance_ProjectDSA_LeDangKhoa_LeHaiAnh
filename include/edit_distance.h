#ifndef EDIT_DISTANCE_H
#define EDIT_DISTANCE_H

#include <stddef.h>

typedef enum {
    OP_KEEP,    /* giu nguyen */
    OP_INSERT,  /* chen */
    OP_DELETE,  /* xoa */
    OP_REPLACE  /* thay the */
} EditOpType;

typedef struct {
    EditOpType type;
    size_t pos_a; /* vi tri trong chuoi/file cu */
    size_t pos_b; /* vi tri trong chuoi/file moi */
} EditOp;

/* Khoang cach Levenshtein, bang DP day du. */
size_t edit_distance(const char *a, const char *b);

/* Khoang cach Levenshtein, bo nho O(min(n, m)). */
size_t edit_distance_lowmem(const char *a, const char *b);

/* Truy vet danh sach thao tac. Ghi so phan tu vao *count.
 * Tra ve mang cap phat dong (nguoi goi free), NULL neu loi. */
EditOp *edit_distance_trace(const char *a, const char *b, size_t *count);

#endif /* EDIT_DISTANCE_H */
