# Bài tập Lý thuyết Mật mã - DES và AES-128

Cài đặt thuật toán mã hóa **DES** (16 vòng Feistel) và **AES-128** (10 vòng) bằng ngôn ngữ C thuần (chỉ sử dụng thư viện chuẩn `<stdio.h>`).

## Cấu trúc thư mục
- `des.c`: Cài đặt các bảng hoán vị, sinh khóa con và hàm mã hóa DES.
- `aes.c`: Cài đặt S-box, nhân trường hữu hạn GF(2^8), mở rộng khóa và hàm mã hóa AES-128.
- `main.c`: Chạy kiểm thử (test vector chuẩn trên slide) và xuất trạng thái từng vòng ra file kết quả.
- `ket_qua.txt`: Kết quả chạy chi tiết qua từng vòng lặp của DES và AES-128.

## Cách biên dịch và chạy
