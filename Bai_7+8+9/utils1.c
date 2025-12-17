/**
 * File utils1.c - Implement hàm sumArray sử dụng vòng lặp for
 */

#include "utils.h"

/**
 * Hàm tính tổng mảng sử dụng vòng lặp for
 * 
 * Cách hoạt động:
 * - Khởi tạo biến sum = 0
 * - Duyệt qua từng phần tử từ chỉ số 0 đến n-1
 * - Cộng dồn giá trị mỗi phần tử vào sum
 * - Trả về tổng cuối cùng
 * 
 * @param arr: Mảng số nguyên cần tính tổng
 * @param n: Số lượng phần tử trong mảng
 * @return: Tổng của tất cả phần tử trong mảng
 */
int sumArrayFor(int arr[], int n) {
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
    
    // Bước 3: Khởi tạo biến tổng bằng 0
    int sum = 0;
    
    // Bước 4: Vòng lặp for duyệt qua từng phần tử
    // i bắt đầu từ 0 (phần tử đầu tiên)
    // i < n: điều kiện tiếp tục (chạy đến phần tử cuối cùng)
    // i++: tăng chỉ số sau mỗi lần lặp
    for (int i = 0; i < n; i++) {
        // Bước 4.1: Cộng dồn giá trị phần tử hiện tại vào tổng
        // Toán tử += là cách viết ngắn gọn của: sum = sum + arr[i]
        sum += arr[i];
    }
    
    // Bước 5: Trả về kết quả tổng
    return sum;
}

