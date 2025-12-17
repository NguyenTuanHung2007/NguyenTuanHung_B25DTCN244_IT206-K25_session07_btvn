#include <stdio.h>
#include <math.h>

/**
 * Hàm kiểm tra số nguyên tố
 * Số nguyên tố là số chỉ chia hết cho 1 và chính nó
 * 
 * @param n: Số cần kiểm tra
 * @return: 1 nếu n là số nguyên tố, 0 nếu không phải
 */
int isPrime(int n) {
    // Bước 1: Kiểm tra các trường hợp đặc biệt
    // Số nguyên tố phải >= 2 (số 0, 1 và số âm không phải số nguyên tố)
    if (n < 2) {
        return 0;  // Không phải số nguyên tố
    }
    
    // Bước 2: Kiểm tra số 2 (số nguyên tố chẵn duy nhất)
    if (n == 2) {
        return 1;  // 2 là số nguyên tố
    }
    
    // Bước 3: Kiểm tra số chẵn (trừ số 2)
    // Tất cả số chẵn > 2 đều không phải số nguyên tố
    if (n % 2 == 0) {
        return 0;  // Không phải số nguyên tố
    }
    
    // Bước 4: Kiểm tra các ước số lẻ
    // Chỉ cần kiểm tra từ 3 đến sqrt(n) (tối ưu hóa)
    // LƯU Ý: Lỗi trong code cũ là vòng lặp chạy đến i <= n
    // Điều này sai vì n % n == 0 luôn đúng, nên mọi số đều bị coi là không phải số nguyên tố
    // Chỉ cần kiểm tra đến sqrt(n) vì nếu có ước > sqrt(n) thì cũng có ước < sqrt(n)
    int limit = (int)sqrt(n);
    for (int i = 3; i <= limit; i += 2) {  // Chỉ kiểm tra số lẻ, bắt đầu từ 3
        // Nếu n chia hết cho i (tức là có ước số khác 1 và n)
        if (n % i == 0) {
            return 0;  // Không phải số nguyên tố
        }
    }
    
    // Bước 5: Nếu không tìm thấy ước số nào, n là số nguyên tố
    return 1;
}

// Hàm main để test hàm isPrime
int main() {
    int numbers[] = {0, 1, 2, 3, 4, 5, 17, 20, 29, 100};
    int n = sizeof(numbers) / sizeof(numbers[0]);
    
    printf("Kiem tra so nguyen to:\n");
    printf("=====================\n");
    
    for (int i = 0; i < n; i++) {
        int num = numbers[i];
        int result = isPrime(num);
        if (result == 1) {
            printf("%d la so nguyen to\n", num);
        } else {
            printf("%d khong phai so nguyen to\n", num);
        }
    }
    
    return 0;
}

