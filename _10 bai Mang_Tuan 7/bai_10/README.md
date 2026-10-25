Tên bài
Xoay mảng sang phải k bước

Ý tưởng
Sử dụng Thuật toán đảo ngược.Đầu tiên, xử lý trường hợp k lớn hơn kích thước mảng n bằng phép chia lấy dư: k = k % n. (Ví dụ mảng 5 phần tử mà bắt dịch 7 bước thì thực chất chỉ là dịch 2 bước).Chia quá trình xoay thành 3 lần đảo ngược (reverse) mảng:
Bước 1: Đảo ngược toàn bộ mảng (từ vị trí 0 đến n-1).
Bước 2: Đảo ngược k phần tử đầu tiên (từ vị trí 0 đến k-1).
Bước 3: Đảo ngược các phần tử còn lại (từ vị trí k đến n-1).
Thuật toán này thao tác trực tiếp trên mảng gốc thông qua một hàm đảo ngược tự viết bằng kỹ thuật hai con trỏ (trái và phải ép vào giữa)

Test Case 1:
Input: arr = [1, 2, 3, 4, 5, 6, 7], k = 3
Output: 5 6 7 1 2 3 4
Test Case 2:
Input: arr = [1, 2, 3, 4, 5], k = 7
Output: 4 5 1 2 3
Test Case 3 :
Input: arr = [1, 2, 3], k = 3
Output: 1 2 3