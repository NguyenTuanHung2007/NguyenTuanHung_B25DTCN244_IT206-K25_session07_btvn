/**
 * File benchmark.c - So sánh hiệu năng giữa các phiên bản maxValue
 * 
 * Benchmark chạy với mảng có 1,000,000 phần tử
 * Đo thời gian bằng clock() từ time.h
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "utils.h"

// Số phần tử trong mảng test
#define ARRAY_SIZE 1000000

// Số lần chạy để lấy trung bình
#define NUM_RUNS 10

/**
 * Hàm tạo mảng ngẫu nhiên
 * 
 * @param size: Kích thước mảng
 * @return: Con trỏ đến mảng đã được cấp phát
 */
int* createRandomArray(int size) {
    int* arr = (int*)malloc(size * sizeof(int));
    if (arr == NULL) {
        printf("Loi: Khong the cap phat bo nho!\n");
        return NULL;
    }
    
    // Khởi tạo seed cho random
    srand(time(NULL));
    
    // Tạo các giá trị ngẫu nhiên từ 1 đến 1000000
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 1000000 + 1;
    }
    
    return arr;
}

/**
 * Hàm benchmark một hàm maxValue
 * 
 * @param func: Con trỏ hàm cần benchmark
 * @param funcName: Tên hàm (để in ra)
 * @param arr: Mảng test
 * @param size: Kích thước mảng
 */
void benchmarkMaxValue(int (*func)(int[], int), const char* funcName, int arr[], int size) {
    clock_t start, end;
    double total_time = 0.0;
    int result = 0;
    
    printf("\n----------------------------------------\n");
    printf("Benchmark: %s\n", funcName);
    printf("----------------------------------------\n");
    
    // Chạy nhiều lần để lấy trung bình
    for (int run = 0; run < NUM_RUNS; run++) {
        start = clock();
        
        // Gọi hàm cần benchmark
        result = func(arr, size);
        
        end = clock();
        
        // Tính thời gian (giây)
        double cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
        total_time += cpu_time_used;
        
        if (run == 0) {
            printf("Lan chay %d: %.6f giay (Ket qua: %d)\n", run + 1, cpu_time_used, result);
        }
    }
    
    // Tính trung bình
    double avg_time = total_time / NUM_RUNS;
    
    printf("So lan chay: %d\n", NUM_RUNS);
    printf("Tong thoi gian: %.6f giay\n", total_time);
    printf("Thoi gian trung binh: %.6f giay\n", avg_time);
    printf("Thoi gian trung binh (ms): %.3f ms\n", avg_time * 1000);
    printf("Ket qua cuoi cung: %d\n", result);
}

int main() {
    printf("========================================\n");
    printf("  BENCHMARK SO SANH HIEU NANG\n");
    printf("  Cac ham maxValue\n");
    printf("========================================\n");
    printf("\nKich thuoc mang: %d phan tu\n", ARRAY_SIZE);
    printf("So lan chay moi ham: %d\n", NUM_RUNS);
    printf("\nDang tao mang ngau nhien...\n");
    
    // Tạo mảng test
    int* testArray = createRandomArray(ARRAY_SIZE);
    if (testArray == NULL) {
        return 1;
    }
    
    printf("Da tao mang thanh cong!\n");
    printf("Dang chay benchmark...\n");
    
    // Benchmark maxValue1 (for loop)
    benchmarkMaxValue(maxValue1, "maxValue1 (For Loop)", testArray, ARRAY_SIZE);
    
    // Benchmark maxValue2 (while loop)
    benchmarkMaxValue(maxValue2, "maxValue2 (While Loop)", testArray, ARRAY_SIZE);
    
    // Benchmark maxValue3 (INT_MIN)
    benchmarkMaxValue(maxValue3, "maxValue3 (INT_MIN)", testArray, ARRAY_SIZE);
    
    // So sánh kết quả
    printf("\n========================================\n");
    printf("  SO SANH KET QUA\n");
    printf("========================================\n");
    
    int result1 = maxValue1(testArray, ARRAY_SIZE);
    int result2 = maxValue2(testArray, ARRAY_SIZE);
    int result3 = maxValue3(testArray, ARRAY_SIZE);
    
    printf("maxValue1 ket qua: %d\n", result1);
    printf("maxValue2 ket qua: %d\n", result2);
    printf("maxValue3 ket qua: %d\n", result3);
    
    if (result1 == result2 && result2 == result3) {
        printf("\n✓ Tat ca 3 ham cho ket qua GIONG NHAU!\n");
    } else {
        printf("\n✗ Co loi! Cac ket qua khong khop!\n");
    }
    
    // Giải phóng bộ nhớ
    free(testArray);
    
    printf("\n========================================\n");
    printf("  KET THUC BENCHMARK\n");
    printf("========================================\n");
    
    return 0;
}

