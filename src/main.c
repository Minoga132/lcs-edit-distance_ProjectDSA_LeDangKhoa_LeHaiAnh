#include <stdio.h>

static void print_usage(const char *prog)
{
    fprintf(stderr,
            "Cach dung: %s <file_cu> <file_moi>\n"
            "So sanh hai file van ban theo tung dong (LCS / edit distance).\n",
            prog);
}

int main(int argc, char *argv[])
{
    if (argc != 3) {
        print_usage(argv[0]);
        return 1;
    }

    /* TODO: doc 2 file (fileio), chay diff, in ket qua */
    printf("Chua cai dat: so sanh %s va %s\n", argv[1], argv[2]);
    return 0;
}
