# Phân Tích Hàm maxValue - So Sánh và Gợi Ý

## Kết Quả Tìm Kiếm

**Không tìm thấy hàm `maxValue` nào trong project hiện tại.**

## Hàm maxValue Chuẩn Đã Tạo

Đã tạo hàm `maxValue` chuẩn trong file `utils4.c` với đầy đủ các tính năng:

### Đặc Điểm Của Hàm Chuẩn

1. **Kiểm tra đầu vào đầy đủ:**
   - Kiểm tra `arr == NULL` → trả về `-1` (lỗi)
   - Kiểm tra `n <= 0` → trả về `-1` (lỗi)

2. **Thuật toán tối ưu:**
   - Khởi tạo `max = arr[0]` (phần tử đầu tiên)
   - Duyệt từ `i = 1` đến `n-1`
   - So sánh và cập nhật `max` nếu `arr[i] > max`
   - Độ phức tạp: O(n) - tối ưu nhất có thể

3. **Code rõ ràng, có chú thích:**
   - Mỗi bước được giải thích chi tiết
   - Dễ hiểu cho người mới học

### So Sánh Với Các Cách Implement Khác

#### Cách 1: Khởi tạo với INT_MIN (Không được khuyến nghị)
```c
int max = INT_MIN;  // Cần include <limits.h>
for (int i = 0; i < n; i++) {
    if (arr[i] > max) max = arr[i];
}
```
**Nhược điểm:**
- Cần include thêm thư viện
- Không xử lý trường hợp mảng rỗng tốt
- Phức tạp hơn không cần thiết

#### Cách 2: Dùng phần tử đầu tiên (Được khuyến nghị - Đã implement)
```c
int max = arr[0];
for (int i = 1; i < n; i++) {
    if (arr[i] > max) max = arr[i];
}
```
**Ưu điểm:**
- Đơn giản, dễ hiểu
- Không cần thư viện bổ sung
- Hiệu quả (chỉ duyệt n-1 phần tử)
- Đã có kiểm tra đầu vào nên an toàn

#### Cách 3: Dùng đệ quy (Không khuyến nghị cho bài toán này)
```c
int maxValueRecursive(int arr[], int n) {
    if (n == 1) return arr[0];
    int maxRest = maxValueRecursive(arr, n - 1);
    return (arr[n-1] > maxRest) ? arr[n-1] : maxRest;
}
```
**Nhược điểm:**
- Tốn bộ nhớ stack
- Chậm hơn vòng lặp
- Khó debug
- Không phù hợp cho bài toán đơn giản này

### Hàm Chuẩn Được Khuyến Nghị

**File:** `Bai_7/utils4.c`

**Lý do:**
1. ✅ Kiểm tra đầu vào đầy đủ (NULL, n <= 0)
2. ✅ Thuật toán tối ưu O(n)
3. ✅ Code rõ ràng, dễ bảo trì
4. ✅ Chú thích chi tiết từng bước
5. ✅ Phù hợp với coding standards
6. ✅ Xử lý lỗi rõ ràng (trả về -1)

### Cách Sử Dụng

```c
#include "utils.h"

int arr[] = {3, 7, 2, 9, 1, 5};
int n = 6;

int max = maxValue(arr, n);
if (max == -1) {
    printf("Loi: Mang khong hop le hoac rong!\n");
} else {
    printf("Gia tri lon nhat: %d\n", max);
}
```

### Lưu Ý

- Hàm trả về `-1` khi có lỗi, nhưng `-1` cũng có thể là giá trị hợp lệ trong mảng
- Nếu cần phân biệt rõ hơn, có thể:
  - Dùng con trỏ để trả về kết quả và giá trị lỗi riêng
  - Hoặc dùng struct để trả về cả giá trị và trạng thái lỗi
  - Hoặc dùng giá trị lỗi khác (như INT_MIN) nếu không có giá trị âm trong mảng


