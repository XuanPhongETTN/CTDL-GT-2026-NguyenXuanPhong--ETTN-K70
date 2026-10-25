Tên bài
Tìm các cặp phần tử có hiệu bằng k (Find pairs with given difference k in the array)

Ý tưởng
Sử dụng phương pháp vét cạn giống hệt bài 1, nhưng thay vì tính tổng, ta tính hiệu.Sử dụng hai vòng lặp lồng nhau. Vòng lặp ngoài i chốt phần tử thứ nhất, vòng lặp trong j (chạy từ i + 1) chọn phần tử thứ hai.Tại mỗi cặp (arr[i], arr[j]), ta kiểm tra xem hiệu của chúng có bằng k hay không. Thay vì dùng hàm trị tuyệt đối abs(), ta có thể gộp trực tiếp điều kiện: arr[i] - arr[j] == k hoặc arr[j] - arr[i] == k.Nếu điều kiện đúng, in cặp số đó ra và bật cờ đánh dấu found = 1.

Mô tả dữ liệu kiểm thử

Test Case 1 (Mảng lộn xộn có nghiệm):
Input: arr = [5, 2, 6, 8, 1, 9], k = 3
Output: Tim thay cap: (5, 2), (5, 8), (6, 9)
Test Case 2 (Trường hợp hiệu k = 0):
Input: arr = [3, 1, 4, 1, 5, 3], k = 0
Output: Tim thay cap: (3, 3), (1, 1)
Test Case 3 (Không có cặp số nào thỏa mãn):
Input: arr = [1, 2, 3, 4], k = 5
Output: Khong tim thay cap nao co hieu bang 5