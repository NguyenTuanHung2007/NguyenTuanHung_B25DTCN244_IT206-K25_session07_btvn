# Hướng Dẫn Chạy Benchmark

## Mô Tả

File `benchmark.c` so sánh hiệu năng giữa 3 phiên bản khác nhau của hàm tìm giá trị lớn nhất trong mảng:

1. **maxValue1**: Sử dụng vòng lặp `for`, khởi tạo với phần tử đầu tiên
2. **maxValue2**: Sử dụng vòng lặp `while`, khởi tạo với phần tử đầu tiên
3. **maxValue3**: Sử dụng vòng lặp `for`, khởi tạo với `INT_MIN`

## Cấu Hình Benchmark

- **Kích thước mảng**: 1,000,000 phần tử
- **Số lần chạy**: 10 lần (để lấy trung bình)
- **Đo thời gian**: Sử dụng `clock()` từ `time.h`
- **Giá trị ngẫu nhiên**: Từ 1 đến 1,000,000

## Cách Biên Dịch

### Sử dụng Makefile (Khuyến nghị):

```bash
make benchmark
```

### Biên dịch thủ công:

```bash
gcc -Wall -Wextra -std=c99 -O2 benchmark.c utils4.c -o benchmark
```

**Lưu ý**: Flag `-O2` để tối ưu hóa code, giúp đo hiệu năng chính xác hơn.

## Cách Chạy

```bash
./benchmark
```

Trên Windows (PowerShell hoặc Command Prompt):

```bash
benchmark.exe
```

## Kết Quả Mong Đợi

Chương trình sẽ in ra:

1. Thông tin cấu hình benchmark
2. Kết quả từng lần chạy của mỗi hàm
3. Thời gian trung bình (giây và milliseconds)
4. So sánh kết quả cuối cùng của cả 3 hàm

### Ví dụ Output:

```
========================================
  BENCHMARK SO SANH HIEU NANG
  Cac ham maxValue
========================================

Kich thuoc mang: 1000000 phan tu
So lan chay moi ham: 10

Dang tao mang ngau nhien...
Da tao mang thanh cong!
Dang chay benchmark...

----------------------------------------
Benchmark: maxValue1 (For Loop)
----------------------------------------
Lan chay 1: 0.012345 giay (Ket qua: 999876)
So lan chay: 10
Tong thoi gian: 0.123456 giay
Thoi gian trung binh: 0.012346 giay
Thoi gian trung binh (ms): 12.346 ms
Ket qua cuoi cung: 999876

... (tương tự cho maxValue2 và maxValue3)

========================================
  SO SANH KET QUA
========================================
maxValue1 ket qua: 999876
maxValue2 ket qua: 999876
maxValue3 ket qua: 999876

✓ Tat ca 3 ham cho ket qua GIONG NHAU!
```

## Phân Tích Kết Quả

### Dự Đoán Hiệu Năng

1. **maxValue1** và **maxValue2**: 
   - Hiệu năng tương đương nhau
   - Cả hai đều khởi tạo với `arr[0]` và duyệt từ phần tử thứ 2
   - Vòng lặp `for` có thể nhanh hơn một chút do compiler tối ưu tốt hơn

2. **maxValue3**:
   - Có thể chậm hơn một chút do phải duyệt từ phần tử đầu tiên (thêm 1 lần so sánh)
   - Nhưng sự khác biệt rất nhỏ, có thể không đáng kể

### Lưu Ý

- Kết quả có thể khác nhau tùy vào:
  - CPU và tốc độ xử lý
  - Trình biên dịch và mức tối ưu hóa
  - Tải hệ thống khi chạy
  - Cache của CPU

- Để có kết quả chính xác hơn:
  - Chạy nhiều lần và lấy trung bình
  - Đảm bảo không có chương trình khác chạy nặng
  - Sử dụng flag tối ưu hóa `-O2` hoặc `-O3`

## Xóa File Biên Dịch

```bash
make clean
```

Hoặc xóa thủ công:

```bash
rm -f benchmark.o utils4.o benchmark
```

Trên Windows:

```cmd
del benchmark.o utils4.o benchmark.exe
```

