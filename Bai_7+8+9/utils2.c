/**
 * File utils2.c - Implement hàm sumArray sử dụng vòng lặp while
 */

#include "utils.h"

/**
 * Hàm tính tổng mảng sử dụng vòng lặp while
 * 
 * Cách hoạt động:
 * - Khởi tạo biến sum = 0 và chỉ số i = 0
 * - Kiểm tra điều kiện i < n
 * - Nếu đúng, cộng phần tử arr[i] vào sum và tăng i
 * - Lặp lại cho đến khi i >= n
 * - Trả về tổng cuối cùng
 * 
 * @param arr: Mảng số nguyên cần tính tổng
 * @param n: Số lượng phần tử trong mảng
 * @return: Tổng của tất cả phần tử trong mảng
 */
int sumArrayWhile(int arr[], int n) {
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
    
    // Bước 4: Khởi tạo chỉ số bắt đầu từ 0
    int i = 0;
    
    // Bước 5: Vòng lặp while kiểm tra điều kiện trước khi thực hiện
    // Điều kiện: i < n (chưa duyệt hết mảng)
    while (i < n) {
        // Bước 5.1: Cộng dồn giá trị phần tử tại vị trí i vào tổng
        sum += arr[i];
        
        // Bước 5.2: Tăng chỉ số để chuyển sang phần tử tiếp theo
        // Quan trọng: Phải tăng i, nếu không sẽ bị vòng lặp vô hạn
        i++;
    }
    
    // Bước 6: Trả về kết quả tổng
    // Khi i >= n, vòng lặp kết thúc và sum chứa tổng của tất cả phần tử
    return sum;
}

