# textdiff: LCS và Edit Distance

Dự án CLB môn Cấu trúc dữ liệu và giải thuật. Cài đặt bằng C:

- LCS (dãy con chung dài nhất) và khoảng cách Levenshtein, có truy vết.
- Phiên bản tiết kiệm bộ nhớ O(min(n, m)).
- Công cụ `textdiff` so sánh hai file văn bản theo từng dòng.

Thành viên: Khoa (repo, LCS, fileio, benchmark), Hải Anh (edit distance, diff core).

## Cấu trúc

```
include/   header (lcs.h, edit_distance.h, fileio.h)
src/       mã nguồn, main.c là chương trình textdiff
tests/     test, tests/data/ chứa file mẫu
docs/      tài liệu, báo cáo
```

## Build

Cần `gcc` và `make`.

```
make          # tạo ./textdiff
make test     # chạy test
make clean    # xoá file build
./textdiff old.txt new.txt
```

## Quy trình làm việc

1. Mỗi tính năng làm trên một nhánh riêng, ví dụ `feature/lcs`, `feature/edit-distance`.
2. Commit nhỏ, thường xuyên, message rõ ràng.
3. Mở Pull Request vào `main`, người còn lại review.
4. Merge bằng **merge commit**. Không dùng squash merge, không rebase merge.
