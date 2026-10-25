Tên bàiTìm phần tử xuất hiện số lần lẻ trong mảng 
Ý tưởng
Sử dụng toán tử thao tác bit XOR (^).Tính chất của phép XOR là:Hai số giống nhau XOR với nhau sẽ bằng 0 (x ^ x = 0).Một số XOR với 0 sẽ bằng chính nó (x ^ 0 = x).Vì thế, nếu ta khởi tạo một biến result = 0 rồi lần lượt XOR nó với tất cả các phần tử trong mảng, thì các số nào xuất hiện chẵn lần (2 lần, 4 lần...) sẽ tự động cặp với nhau và triệt tiêu thành 0. Phần tử duy nhất xuất hiện số lần lẻ sẽ không bị triệt tiêu và đọng lại ở biến result.

Test Case 1:
Input: arr = [4, 3, 6, 2, 6, 4, 2, 3, 4, 3, 3]
Output: 4
Test Case 2:
Input: arr = [9]
Output: 9
Test Case 3:
Input: arr = [1, -2, 1, -2, -2]
Output: -2