#include <stdio.h>

/**
 * Hàm tính tổng các phần tử trong mảng
 * 
 * @param arr: Mảng số nguyên cần tính tổng
 * @param n: Số lượng phần tử trong mảng
 * @return: Tổng của tất cả các phần tử trong mảng
 */
int sumArray(int arr[], int n) {
    // Bước 1: Kiểm tra con trỏ mảng có hợp lệ không
    // Nếu arr == NULL, không thể truy cập mảng -> trả về 0 (lỗi)
    if (arr == NULL) {
        return 0;  // Trả về 0 để báo lỗi (mảng không hợp lệ)
    }
    
    // Bước 2: Kiểm tra số lượng phần tử
    // Nếu n <= 0, mảng rỗng hoặc không hợp lệ -> trả về 0
    if (n <= 0) {
        return 0;  // Mảng rỗng, tổng = 0
    }
    
    // Bước 3: Khởi tạo biến tổng
    // Biến sum lưu kết quả tổng, khởi tạo bằng 0
    int sum = 0;
    
    // Bước 4: Duyệt qua từng phần tử trong mảng
    // Vòng lặp chạy từ chỉ số 0 đến n-1 (tất cả các phần tử)
    for (int i = 0; i < n; i++) {
        // Bước 4.1: Cộng dồn giá trị phần tử hiện tại vào tổng
        // Toán tử += là cách viết ngắn gọn của: sum = sum + arr[i]
        sum += arr[i];
    }
    
    // Bước 5: Trả về kết quả tổng
    // Sau khi duyệt hết mảng, sum chứa tổng của tất cả phần tử
    return sum;
}

// Hàm main để test hàm sumArray
int main() {
    // Khai báo và khởi tạo mảng mẫu
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);  // Tính số phần tử tự động
    
    // Gọi hàm tính tổng
    int result = sumArray(arr, n);
    
    // In kết quả
    printf("Tong cac phan tu trong mang: %d\n", result);
    
    return 0;
}

