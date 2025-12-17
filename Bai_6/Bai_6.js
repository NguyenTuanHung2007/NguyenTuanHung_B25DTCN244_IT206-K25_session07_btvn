/**
 * Hàm đảo ngược mảng - Phiên bản tối ưu với comment chi tiết
 * 
 * @param {Array} arr - Mảng cần đảo ngược
 * @returns {Array} - Mảng mới đã được đảo ngược (không thay đổi mảng gốc)
 */

// ========== PHIÊN BẢN 1: Sử dụng phương thức built-in (Ngắn gọn nhất) ==========
function reverseArray(arr) {
  // Kiểm tra đầu vào: nếu không phải mảng hoặc mảng rỗng, trả về mảng rỗng
  if (!Array.isArray(arr) || arr.length === 0) {
    return [];
  }
  
  // Tạo bản sao của mảng bằng spread operator để không thay đổi mảng gốc
  // Spread operator (...) tạo ra một mảng mới với tất cả phần tử của mảng cũ
  let newArr = [...arr];
  
  // Sử dụng phương thức reverse() có sẵn của Array để đảo ngược
  // reverse() thay đổi mảng tại chỗ và trả về tham chiếu đến mảng đó
  newArr.reverse();
  
  // Trả về mảng đã được đảo ngược
  return newArr;
}

// ========== PHIÊN BẢN 2: Sử dụng vòng lặp tối ưu (Hiệu suất cao) ==========
function reverseArrayOptimized(arr) {
  // Kiểm tra đầu vào: nếu không phải mảng, trả về mảng rỗng
  if (!Array.isArray(arr)) {
    return [];
  }
  
  // Khởi tạo mảng kết quả với độ dài cố định (tối ưu bộ nhớ)
  // Tạo mảng với độ dài bằng mảng gốc, các phần tử ban đầu là undefined
  let newArr = new Array(arr.length);
  
  // Tính toán độ dài mảng một lần để tránh tính lại nhiều lần
  let length = arr.length;
  
  // Vòng lặp chỉ chạy đến giữa mảng (length / 2)
  // Hoán đổi phần tử đầu và cuối, sau đó di chuyển vào trong
  // Điều này giảm số lần lặp từ n xuống n/2
  for (let i = 0; i < Math.floor(length / 2); i++) {
    // Tính chỉ số đối xứng: phần tử cuối tương ứng với phần tử đầu
    let oppositeIndex = length - 1 - i;
    
    // Hoán đổi giá trị: phần tử đầu với phần tử cuối
    // Sử dụng destructuring assignment để hoán đổi không cần biến tạm
    [newArr[i], newArr[oppositeIndex]] = [arr[oppositeIndex], arr[i]];
  }
  
  // Nếu mảng có số phần tử lẻ, phần tử giữa không cần đổi chỗ
  // Nếu mảng có số phần tử chẵn, tất cả đã được hoán đổi
  
  // Sao chép phần tử giữa (nếu mảng có độ dài lẻ)
  if (length % 2 === 1) {
    let middleIndex = Math.floor(length / 2);
    newArr[middleIndex] = arr[middleIndex];
  }
  
  // Trả về mảng đã được đảo ngược
  return newArr;
}

// ========== PHIÊN BẢN 3: Sử dụng reduce() (Functional programming style) ==========
function reverseArrayFunctional(arr) {
  // Kiểm tra đầu vào
  if (!Array.isArray(arr)) {
    return [];
  }
  
  // Sử dụng reduce() để tích lũy các phần tử theo thứ tự ngược lại
  // reduce() duyệt từ trái sang phải, nhưng ta thêm phần tử vào đầu mảng kết quả
  return arr.reduce((accumulator, currentValue) => {
    // Thêm phần tử hiện tại vào đầu mảng accumulator
    // unshift() thêm phần tử vào đầu mảng (ngược với push())
    accumulator.unshift(currentValue);
    
    // Trả về accumulator đã được cập nhật
    return accumulator;
  }, []); // Giá trị khởi tạo là mảng rỗng
}

// ========== PHIÊN BẢN 4: Phiên bản gốc đã được cải thiện ==========
function reverseArrayOriginal(arr) {
  // Kiểm tra đầu vào
  if (!Array.isArray(arr)) {
    return [];
  }
  
  // Khởi tạo mảng kết quả rỗng
  let newArr = [];
  
  // Vòng lặp duyệt từ cuối mảng về đầu (từ chỉ số cao nhất xuống 0)
  // arr.length - 1: chỉ số phần tử cuối cùng
  // i >= 0: điều kiện dừng khi đã duyệt hết
  // i--: giảm chỉ số sau mỗi lần lặp
  for (let i = arr.length - 1; i >= 0; i--) {
    // Thêm phần tử tại vị trí i vào cuối mảng newArr
    // push() thêm phần tử vào cuối mảng
    newArr.push(arr[i]);
  }
  
  // Trả về mảng đã được đảo ngược
  return newArr;
}

// ========== TEST CÁC HÀM ==========
console.log("=== Test hàm reverseArray ===");
let testArray = [1, 2, 3, 4, 5];
console.log("Mảng gốc:", testArray);
console.log("Kết quả (built-in):", reverseArray(testArray));
console.log("Mảng gốc không đổi:", testArray); // Mảng gốc không bị thay đổi

console.log("\n=== Test hàm reverseArrayOptimized ===");
console.log("Kết quả (tối ưu):", reverseArrayOptimized(testArray));

console.log("\n=== Test hàm reverseArrayFunctional ===");
console.log("Kết quả (functional):", reverseArrayFunctional(testArray));

console.log("\n=== Test hàm reverseArrayOriginal ===");
console.log("Kết quả (gốc cải thiện):", reverseArrayOriginal(testArray));

