/**
 * File utils4.c - Implement các phiên bản khác nhau của hàm maxValue
 */

#include "utils.h"
#include <limits.h>  // Để sử dụng INT_MIN

/**
 * Hàm tìm giá trị lớn nhất trong mảng - Phiên bản 1: Vòng lặp for
 * Khởi tạo với phần tử đầu tiên, duyệt từ phần tử thứ 2
 * 
 * @param arr: Mảng số nguyên cần tìm giá trị lớn nhất
 * @param n: Số lượng phần tử trong mảng
 * @return: Giá trị lớn nhất trong mảng, -1 nếu lỗi (n <= 0 hoặc arr == NULL)
 */
int maxValue1(int arr[], int n) {
    // Kiểm tra đầu vào
    if (arr == NULL || n <= 0) {
        return -1;
    }
    
    // Khởi tạo với phần tử đầu tiên
    int max = arr[0];
    
    // Duyệt từ phần tử thứ 2 đến cuối
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    return max;
}

/**
 * Hàm tìm giá trị lớn nhất trong mảng - Phiên bản 2: Vòng lặp while
 * Khởi tạo với phần tử đầu tiên, duyệt bằng while
 * 
 * @param arr: Mảng số nguyên cần tìm giá trị lớn nhất
 * @param n: Số lượng phần tử trong mảng
 * @return: Giá trị lớn nhất trong mảng, -1 nếu lỗi (n <= 0 hoặc arr == NULL)
 */
int maxValue2(int arr[], int n) {
    // Kiểm tra đầu vào
    if (arr == NULL || n <= 0) {
        return -1;
    }
    
    // Khởi tạo với phần tử đầu tiên
    int max = arr[0];
    int i = 1;
    
    // Duyệt bằng vòng lặp while
    while (i < n) {
        if (arr[i] > max) {
            max = arr[i];
        }
        i++;
    }
    
    return max;
}

/**
 * Hàm tìm giá trị lớn nhất trong mảng - Phiên bản 3: Dùng INT_MIN
 * Khởi tạo với INT_MIN, duyệt từ đầu đến cuối
 * 
 * @param arr: Mảng số nguyên cần tìm giá trị lớn nhất
 * @param n: Số lượng phần tử trong mảng
 * @return: Giá trị lớn nhất trong mảng, -1 nếu lỗi (n <= 0 hoặc arr == NULL)
 */
int maxValue3(int arr[], int n) {
    // Kiểm tra đầu vào
    if (arr == NULL || n <= 0) {
        return -1;
    }
    
    // Khởi tạo với INT_MIN (giá trị nhỏ nhất của int)
    int max = INT_MIN;
    
    // Duyệt từ đầu đến cuối
    for (int i = 0; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    return max;
}


