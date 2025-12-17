/**
 * File main.c - File chính của chương trình
 * Gọi và test cả 3 phiên bản hàm sumArray
 */

#include <stdio.h>
#include "utils.h"

int main() {
    // Khai báo và khởi tạo mảng test
    int arr[] = {1, 2, 3, 4, 5, 10, 15, 20};
    
    // Tính số phần tử trong mảng tự động
    // sizeof(arr): tổng kích thước mảng (byte)
    // sizeof(arr[0]): kích thước một phần tử (byte)
    // Chia để ra số phần tử
    int n = sizeof(arr) / sizeof(arr[0]);
    
    // In thông tin mảng ban đầu
    printf("========================================\n");
    printf("    CHUONG TRINH TINH TONG MANG\n");
    printf("========================================\n");
    printf("\nMang ban dau: [");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("]\n");
    printf("So phan tu: %d\n", n);
    printf("\n");
    
    // Test hàm sumArrayFor (vòng lặp for)
    printf("----------------------------------------\n");
    printf("1. Su dung vong lap FOR:\n");
    printf("----------------------------------------\n");
    int result1 = sumArrayFor(arr, n);
    printf("Ket qua: %d\n", result1);
    printf("Cach thuc: Duyet tu phan tu dau den cuoi bang vong lap for\n");
    printf("\n");
    
    // Test hàm sumArrayWhile (vòng lặp while)
    printf("----------------------------------------\n");
    printf("2. Su dung vong lap WHILE:\n");
    printf("----------------------------------------\n");
    int result2 = sumArrayWhile(arr, n);
    printf("Ket qua: %d\n", result2);
    printf("Cach thuc: Duyet tu phan tu dau den cuoi bang vong lap while\n");
    printf("\n");
    
    // Test hàm sumArrayRecursive (đệ quy)
    printf("----------------------------------------\n");
    printf("3. Su dung DE QUY (Recursion):\n");
    printf("----------------------------------------\n");
    int result3 = sumArrayRecursive(arr, n);
    printf("Ket qua: %d\n", result3);
    printf("Cach thuc: Chia de tri - Tong = phan tu cuoi + tong cac phan tu con lai\n");
    printf("\n");
    
    // So sánh kết quả
    printf("========================================\n");
    printf("KET LUAN:\n");
    printf("========================================\n");
    if (result1 == result2 && result2 == result3) {
        printf("✓ Tat ca 3 phuong phap cho ket qua GIONG NHAU: %d\n", result1);
        printf("✓ Cac ham hoat dong DUNG!\n");
    } else {
        printf("✗ Co loi! Cac ket qua khong khop.\n");
        printf("  For: %d\n", result1);
        printf("  While: %d\n", result2);
        printf("  Recursive: %d\n", result3);
    }
    printf("\n");
    
    return 0;
}

