#include <stdio.h>

/**
 * Hàm tính giai thừa của số nguyên dương n
 * Giai thừa của n (ký hiệu: n!) = 1 * 2 * 3 * ... * n
 * Ví dụ: 5! = 1 * 2 * 3 * 4 * 5 = 120
 * 
 * @param n: Số nguyên dương cần tính giai thừa
 * @return: Kết quả giai thừa của n, trả về -1 nếu n < 0
 */
long long factorial(int n) {
    // Bước 1: Kiểm tra điều kiện đầu vào
    // Nếu n là số âm, không thể tính giai thừa
    if (n < 0) {
        return -1;  // Trả về -1 để báo lỗi
    }
    
    // Bước 2: Xử lý trường hợp đặc biệt
    // Giai thừa của 0 và 1 đều bằng 1 (theo định nghĩa toán học)
    if (n == 0 || n == 1) {
        return 1;
    }
    
    // Bước 3: Khởi tạo biến kết quả
    // Biến result sẽ lưu kết quả giai thừa, bắt đầu từ 1
    long long result = 1;
    
    // Bước 4: Vòng lặp tính giai thừa
    // Duyệt từ 2 đến n, nhân dần vào result
    // Vì đã xử lý n=0 và n=1 ở trên, nên bắt đầu từ i=2
    for (int i = 2; i <= n; i++) {
        // Bước 4.1: Nhân giá trị hiện tại của result với i
        // Mỗi lần lặp, result sẽ tăng dần: 1*2, 1*2*3, 1*2*3*4, ...
        result = result * i;
    }
    
    // Bước 5: Trả về kết quả
    // Sau khi kết thúc vòng lặp, result chứa giá trị n!
    return result;
}

int main() {
    int n;
    
    // Nhập số nguyên dương từ người dùng
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);
    
    // Gọi hàm tính giai thừa
    long long result = factorial(n);
    
    // Kiểm tra kết quả và in ra màn hình
    if (result == -1) {
        printf("Loi: Khong the tinh giai thua cua so am!\n");
    } else {
        printf("Giai thua cua %d la: %lld\n", n, result);
    }
    
    return 0;
}

