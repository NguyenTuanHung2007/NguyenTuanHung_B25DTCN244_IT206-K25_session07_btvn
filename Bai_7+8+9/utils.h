#ifndef UTILS_H
#define UTILS_H

/**
 * Header file chứa khai báo các hàm tính tổng mảng
 * Mỗi hàm được implement theo cách khác nhau
 */

/**
 * Tính tổng mảng sử dụng vòng lặp for
 * 
 * @param arr: Mảng số nguyên
 * @param n: Số lượng phần tử trong mảng
 * @return: Tổng của tất cả phần tử
 */
int sumArrayFor(int arr[], int n);

/**
 * Tính tổng mảng sử dụng vòng lặp while
 * 
 * @param arr: Mảng số nguyên
 * @param n: Số lượng phần tử trong mảng
 * @return: Tổng của tất cả phần tử
 */
int sumArrayWhile(int arr[], int n);

/**
 * Tính tổng mảng sử dụng đệ quy (recursion)
 * 
 * @param arr: Mảng số nguyên
 * @param n: Số lượng phần tử trong mảng
 * @return: Tổng của tất cả phần tử
 */
int sumArrayRecursive(int arr[], int n);

/**
 * Tìm giá trị lớn nhất trong mảng - Phiên bản 1: Vòng lặp for
 * 
 * @param arr: Mảng số nguyên
 * @param n: Số lượng phần tử trong mảng
 * @return: Giá trị lớn nhất trong mảng, -1 nếu lỗi (n <= 0 hoặc arr == NULL)
 */
int maxValue1(int arr[], int n);

/**
 * Tìm giá trị lớn nhất trong mảng - Phiên bản 2: Vòng lặp while
 * 
 * @param arr: Mảng số nguyên
 * @param n: Số lượng phần tử trong mảng
 * @return: Giá trị lớn nhất trong mảng, -1 nếu lỗi (n <= 0 hoặc arr == NULL)
 */
int maxValue2(int arr[], int n);

/**
 * Tìm giá trị lớn nhất trong mảng - Phiên bản 3: Dùng INT_MIN
 * 
 * @param arr: Mảng số nguyên
 * @param n: Số lượng phần tử trong mảng
 * @return: Giá trị lớn nhất trong mảng, -1 nếu lỗi (n <= 0 hoặc arr == NULL)
 */
int maxValue3(int arr[], int n);

#endif // UTILS_H

