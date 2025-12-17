# Checklist Kiểm Tra Đầu Vào - Các Hàm Xử Lý Mảng

## ✅ Tất Cả Các Hàm Đã Được Cập Nhật

### 1. Hàm sumArrayFor (utils1.c)
- ✅ Kiểm tra `arr == NULL` → trả về `0`
- ✅ Kiểm tra `n <= 0` → trả về `0`
- **File:** `Bai_7/utils1.c` (dòng 23-31)

### 2. Hàm sumArrayWhile (utils2.c)
- ✅ Kiểm tra `arr == NULL` → trả về `0`
- ✅ Kiểm tra `n <= 0` → trả về `0`
- **File:** `Bai_7/utils2.c` (dòng 24-32)

### 3. Hàm sumArrayRecursive (utils3.c)
- ✅ Kiểm tra `arr == NULL` → trả về `0`
- ✅ Kiểm tra `n <= 0` → trả về `0`
- **File:** `Bai_7/utils3.c` (dòng 33-42)

### 4. Hàm maxValue (utils4.c)
- ✅ Kiểm tra `arr == NULL` → trả về `-1`
- ✅ Kiểm tra `n <= 0` → trả về `-1`
- **File:** `Bai_7/utils4.c` (dòng 25-33)

### 5. Hàm sumArray (Bai_4.c)
- ✅ Kiểm tra `arr == NULL` → trả về `0`
- ✅ Kiểm tra `n <= 0` → trả về `0`
- **File:** `Bai_4.c` (dòng 13-21)

## Tóm Tắt Quy Tắc

| Hàm | arr == NULL | n <= 0 | Giá trị trả về |
|-----|-------------|--------|----------------|
| sumArray* | ✅ | ✅ | `0` |
| maxValue | ✅ | ✅ | `-1` |

## Code Mẫu Kiểm Tra

Tất cả các hàm đều có cấu trúc kiểm tra như sau:

```c
// Kiểm tra con trỏ mảng
if (arr == NULL) {
    return <giá_trị_lỗi>;  // 0 cho sumArray, -1 cho maxValue
}

// Kiểm tra số lượng phần tử
if (n <= 0) {
    return <giá_trị_lỗi>;  // 0 cho sumArray, -1 cho maxValue
}

// Xử lý bình thường...
```

## Trạng Thái: ✅ HOÀN THÀNH

Tất cả các hàm đã được cập nhật đầy đủ theo yêu cầu.

