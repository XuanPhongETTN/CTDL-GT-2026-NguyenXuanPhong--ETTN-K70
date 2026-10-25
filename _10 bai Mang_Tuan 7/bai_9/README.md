Tên bài
Tìm phần tử bị thiếu trong mảng chứa các số từ 1 đến N (Find the missing number)

Ý tưởng
Giả sử mảng cần chứa tất cả các số liên tiếp từ 1 đến N, nhưng bị khuyết mất một số.Tính tổng lý thuyết của dãy số liên tiếp từ 1 đến N bằng công thức tính tổng cấp số cộng: S = (N*(N + 1))/2.Dùng một vòng lặp duyệt qua toàn bộ các phần tử hiện có trong mảng để tính tổng thực tế.Phần tử bị khuyết thiếu chính là phần chênh lệch giữa tổng lý thuyết và tổng thực tế.

Test Case 1:
Input: arr = [1, 2, 4, 6, 3, 7, 8], N = 8
Output: 5
Test Case 2:
Input: arr = [2, 3, 4, 5], N = 5
Output: 1