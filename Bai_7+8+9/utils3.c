/**
 * File utils3.c - Implement hàm sumArray sử dụng đệ quy (recursion)
 */

#include "utils.h"

/**
 * Hàm tính tổng mảng sử dụng đệ quy
 * 
 * Cách hoạt động (chia để trị):
 * - Trường hợp cơ sở: Nếu n = 0, tổng = 0
 * - Trường hợp đệ quy: Tổng = phần tử cuối + tổng của các phần tử còn lại
 * - Gọi lại chính hàm này với mảng nhỏ hơn (n-1 phần tử)
 * - Tiếp tục đệ quy cho đến khi n = 0
 * 
 * Ví dụ với mảng [1, 2, 3]:
 * sumArrayRecursive([1,2,3], 3)
 *   = 3 + sumArrayRecursive([1,2,3], 2)
 *   = 3 + (2 + sumArrayRecursive([1,2,3], 1))
 *   = 3 + (2 + (1 + sumArrayRecursive([1,2,3], 0)))
 *   = 3 + (2 + (1 + 0))
 *   = 3 + (2 + 1)
 *   = 3 + 3
 *   = 6
 * 
 * @param arr: Mảng số nguyên cần tính tổng
 * @param n: Số lượng phần tử trong mảng
 * @return: Tổng của tất cả phần tử trong mảng
 */
int sumArrayRecursive(int arr[], int n) {
    // Bước 1: Kiểm tra con trỏ mảng có hợp lệ không
    // Nếu arr == NULL, không thể truy cập mảng -> trả về 0 (lỗi)
    if (arr == NULL) {
        return 0;  // Trả về 0 để báo lỗi (mảng không hợp lệ)
    }
    
    // Bước 2: Kiểm tra số lượng phần tử
    // Nếu n <= 0, mảng rỗng hoặc không hợp lệ -> trả về 0
    // Đây cũng là điều kiện dừng của đệ quy (base case)
    if (n <= 0) {
        return 0;  // Mảng rỗng, tổng = 0 và dừng đệ quy
    }
    
    // Bước 3: Trường hợp đệ quy (recursive case)
    // Tổng = phần tử cuối cùng (arr[n-1]) + tổng của các phần tử còn lại
    // Gọi lại chính hàm này với n-1 phần tử (mảng nhỏ hơn)
    // arr[n-1]: phần tử cuối cùng (chỉ số n-1)
    // sumArrayRecursive(arr, n-1): tổng của n-1 phần tử đầu tiên
    return arr[n - 1] + sumArrayRecursive(arr, n - 1);
}

