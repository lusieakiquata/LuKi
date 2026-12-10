# LuKi — Hành trình luyện thuật toán & lập trình thi đấu

Repo cá nhân lưu lại quá trình học thuật toán của mình: các bài giải **NeetCode.io** (C++) cùng code luyện tay các cấu trúc dữ liệu thường gặp trong thi đấu — segment tree, lazy propagation, truy vấn đoạn…

**26 bài NeetCode · 44 submissions · chủ yếu C++**

---

## Cấu trúc repo

```
Data Structures & Algorithms/
  <tên-bài>/
    submission-0.cpp     ← submission đầu tiên
    submission-1.cpp     ← các lần nộp sau (kể cả bản sai rồi sửa)
subtext/
  tree.cpp               ← segment tree: range sum + point update
  query.cpp              ←segment tree: range min + point update
  lazytree.cpp           ← segment tree + lazy propagation (range add)
  test.cpp / test.py     ← code thử môi trường
VS_Win/
  test.cpp               ← khung test C++ trên Windows
  pythoncode/hello.py    ← khung Python cơ bản
.vscode/
  tasks.json             ← task build g++ (MSYS2 UCRT64)
```

- Thư mục `Data Structures & Algorithms/` được **NeetCode GitHub Sync** tự động commit mỗi khi nộp bài, nên tên file/thư mục theo đúng quy ước của NeetCode.
- `subtext/` và `VS_Win/` là code mình tự viết khi luyện tập, không qua NeetCode.

---

## Kỹ thuật đã luyện

| Kỹ thuật | Bài tiêu biểu |
|---|---|
| Hash map / mảng đếm | `is-anagram`, `duplicate-integer`, `anagram-groups`, `top-k-elements-in-list` |
| Two pointers | `two-integer-sum-ii`, `max-water-container`, `trapping-rain-water`, `three-integer-sum` |
| Sliding window | `longest-substring-without-duplicates`, `minimum-window-with-characters`, `permutation-string` |
| Monotonic stack | `daily-temperatures`, `minimum-stack` |
| Monotonic deque | `sliding-window-maximum` |
| Binary search | `binary-search` |
| Prefix / suffix tích | `products-of-array-discluding-self` |
| Priority queue | `top-k-elements-in-list` |
| Segment tree | `subtext/tree.cpp`, `subtext/query.cpp`, `subtext/lazytree.cpp` |
| Lazy propagation | `subtext/lazytree.cpp` |
| Tối ưu C++ | `#pragma GCC optimize("O3")`, `target("avx2,bmi,bmi2,lzcnt,popcnt")` trong vài submission |

---

## Danh sách bài đã làm

| Nhóm | Bài |
|---|---|
| Arrays & Hashing | duplicate-integer, is-anagram, two-integer-sum, anagram-groups, top-k-elements-in-list, products-of-array-discluding-self, valid-sudoku, longest-consecutive-sequence, string-encode-and-decode |
| Two Pointers | is-palindrome, two-integer-sum-ii, max-water-container, trapping-rain-water, three-integer-sum |
| Sliding Window | buy-and-sell-crypto, longest-substring-without-duplicates, longest-repeating-substring-with-replacement, permutation-string, minimum-window-with-characters, sliding-window-maximum |
| Stack | validate-parentheses, minimum-stack, evaluate-reverse-polish-notation, daily-temperatures |
| Binary Search | binary-search |
| Linked List | merge-k-sorted-linked-lists |

Mỗi bài có thể có nhiều submission — đó là các phiên bản mình nộp dần (bản đầu, các bản sửa, bản tối ưu).

---

## Build & chạy thử

Submissions NeetCode có dạng `class Solution` (không có `main`), muốn chạy local thì thêm hàm `main` và test case của bạn.

C++17 với g++ (MSYS2 UCRT64):

```bash
g++ -std=c++17 -O2 -Wall test.cpp -o test.exe
./test.exe
```

Trong VS Code, `Ctrl+Shift+B` sẽ chạy task **"C/C++: g++.exe build active file"** (dùng `C:\msys64\ucrt64\bin\g++.exe` như cấu hình trong `.vscode/tasks.json`).

---

## Ghi chú

- Các file trong `Data Structures & Algorithms/` do NeetCode sync tự động — sửa tay có thể bị ghi đè ở lần sync sau.
- Một số file `.exe` trong `subtext/` và `VS_Win/` là sản phẩm build cũ được commit kèm.
- README này viết lại từ bản mẫu mặc định của NeetCode để mô tả đúng nội dung repo.

## Mục tiêu tiếp theo

- Hoàn thành trọn bộ **NeetCode 150**.
- Luyện thêm **Graph** (BFS/DFS, Dijkstra, DSU), **Dynamic Programming** và **Tree**.
- Viết lại các cấu trúc trong `subtext/` theo phong cách template C++ dùng lại được cho nhiều bài.
