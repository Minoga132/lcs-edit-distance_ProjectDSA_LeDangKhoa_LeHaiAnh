#ifndef LCS_H
#define LCS_H

#include <stddef.h>

/* Do dai LCS cua 2 chuoi, bang DP day du O(n*m) bo nho. */
size_t lcs_length(const char *a, const char *b);

/* Do dai LCS, chi dung O(min(n, m)) bo nho (2 hang). */
size_t lcs_length_lowmem(const char *a, const char *b);

/* Truy vet LCS. Tra ve chuoi cap phat dong (nguoi goi free), NULL neu loi. */
char *lcs_string(const char *a, const char *b);

/* LCS tren mang dong (dung cho text-diff). */
size_t lcs_lines_length(char **a, size_t n, char **b, size_t m);

#endif /* LCS_H */
