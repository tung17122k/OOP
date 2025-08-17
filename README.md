# 📘 Bài Tập Lập Trình C++

Tài liệu này tổng hợp các bài tập C++ theo từng chương, bao gồm các yêu cầu về hàm, lớp, kế thừa, nạp chồng toán tử, và thao tác với file.

---

## Chương 1
### Bài 1
Tính **S(n) = 1 + 2 + 3 + … + n**

### Bài 2
Tính **T(n) = 1 * 2 * 3 * … * n**

### Bài 3
Tính **tổng các chữ số** của số nguyên dương `n`

---

## Chương 2
### Bài 1
Viết hàm tính **giai thừa**, sau đó tính giá trị biểu thức:
A = 1 + 2! + 3! + … + n!

### Bài 2
Viết hàm kiểm tra **số chính phương**, chương trình thực hiện:
- a) Nhập vào một mảng gồm N số nguyên  
- b) Kiểm tra và in ra màn hình các số chính phương của mảng  

### Bài 3
Viết hàm **đảo ngược xâu ký tự**, chương trình thực hiện:
- a) Nhập vào lần lượt từng xâu ký tự cho tới khi gặp phím **ESC**  
- b) Mỗi xâu ký tự nhập vào thì hiển thị ra xâu đảo ngược  

---

## Chương 3
### Bài 1
Xây dựng lớp **Employee** với các thuộc tính:  
- `id`, `fullname`, `salary`, `companyName` (dùng chung cho mọi đối tượng)  

Các phương thức:  
- Nhập thông tin nhân viên  
- Hiển thị thông tin nhân viên  
- Hàm khởi tạo `companyName`  

👉 Viết chương trình chính tạo **3 nhân viên** (e1, e2, e3) và hiển thị thông tin.  

### Bài 2
Xây dựng lớp **Tamgiac** gồm 3 cạnh, có các phương thức:  
- Nhập độ dài 3 cạnh  
- Hiển thị độ dài các cạnh  
- Tính chu vi, diện tích  

👉 Viết chương trình khai báo **2 tam giác** (t1, t2), nhập cạnh và hiển thị thông tin.  

### Bài 3
Xây dựng lớp **Sanpham** gồm:  
- Mã sản phẩm (tự động tăng, static, bắt đầu từ 1)  
- Tên sản phẩm  
- Đơn giá  
- Giảm giá (%), mặc định = 0  
- Giá bán = đơn giá – đơn giá * giảm giá  

👉 Yêu cầu:  
- Nhập danh sách N sản phẩm (N ≤ 100)  
- Hiển thị danh sách sản phẩm  
- Sắp xếp giảm dần theo **đơn giá**  
- Sắp xếp tăng dần theo **giá bán**  

---

## Chương 4
### Bài 1
Xây dựng lớp **Tamgiac** với các thuộc tính: 3 cạnh, chu vi, diện tích.  
- Hàm tạo khi biết độ dài 3 cạnh  
- Nhập 3 cạnh  
- Hiển thị 3 cạnh  
- Tính chu vi, diện tích  

Xây dựng lớp **Tứ diện** kế thừa từ Tamgiac, thêm chiều cao `h`:  
- Hàm tạo tứ diện khi biết 3 cạnh đáy và chiều cao  
- Tính thể tích tứ diện  

👉 Yêu cầu:  
- Nhập danh sách N tam giác  
- Hiển thị thông tin 3 cạnh và loại tam giác  
- Tạo 1 tứ diện, hiển thị cạnh đáy, chiều cao, diện tích đáy và thể tích  

### Bài 2
Xây dựng lớp **Sinhvien** gồm: `họ tên`, `lớp`, `ngày sinh`.  
- `ngày sinh` là một đối tượng của lớp **Date** (ngày, tháng, năm).  

👉 Yêu cầu:  
- Nhập danh sách N sinh viên  
- Nhập tên lớp → hiển thị danh sách SV thuộc lớp đó  
- Tìm SV có sinh nhật vào tháng 3  
- Hiển thị SV có sinh nhật **hôm nay**  

---

## Chương 5
### Bài 1
Xây dựng lớp **Date** với `Day, Month, Year`.  
- Nạp chồng toán tử `++` để tính ngày kế tiếp.  

👉 Yêu cầu:  
- Tạo 1 đối tượng Date hợp lệ  
- Hiển thị ngày tiếp theo bằng toán tử `++`  

### Bài 2
Xây dựng lớp **Nhanvien** với: `id`, `fullname`, `salary`.  
- Nạp chồng toán tử `<=` để so sánh 2 nhân viên theo **lương**.  

👉 Yêu cầu:  
- Nhập danh sách N nhân viên  
- Sắp xếp và hiển thị giảm dần theo lương  

---

## Chương 6
### Bài 1
Xây dựng lớp **Stack** dùng template cho kiểu cơ bản và chuyên biệt hóa cho phân số.  

👉 Yêu cầu:  
- a) Tạo ngăn xếp số nguyên N phần tử (0 < N < 100)  
- b) Sắp xếp và hiển thị theo thứ tự tăng dần  
- c) Tạo ngăn xếp phân số M phần tử (0 < M < 100)  
- d) Sắp xếp và hiển thị phân số theo thứ tự tăng dần  

### Bài 2
Cài đặt cấu trúc dữ liệu **Queue** sử dụng template.  

👉 Yêu cầu:  
- Nhập và hiển thị hàng đợi số nguyên N phần tử  

---

## Chương 7
### Bài 1
Xây dựng class **List** (danh sách liên kết đơn):  
- Dữ liệu: `int data`, con trỏ `next`  
- Các phương thức:  
  - `InsertFirst(int data)`  
  - `InsertLast(int data)`  
  - `InsertK(int data, int k)`  
  - `Count()` trả về số lượng phần tử  
  - `Search(int data)` tìm phần tử  
  - `DeleteK(int k)` xóa phần tử ở vị trí k  

👉 Yêu cầu:  
- a) Tạo danh sách N phần tử (0 < N < 100)  
- b) Thêm phần tử `x` vào đầu danh sách  
- c) Thêm phần tử `y` vào cuối danh sách  
- d) Chèn `55` vào vị trí thứ 2  
- e) Trả về số lượng phần tử  
- f) Kiểm tra có phần tử K=10 không  
- g) Hiển thị danh sách, cách nhau bởi dấu `_`  

---

## Chương 8
### Bài 1
Xây dựng lớp **Employee** (id, fullname, salary, companyName).  

👉 Yêu cầu:  
- a) Nhập danh sách N nhân viên, ghi vào `nhanvien.dat` (mỗi nhân viên 1 dòng, cách nhau bởi dấu `-` hoặc khoảng trắng)  
- b) Đọc dữ liệu từ file `nhanvien.dat` và hiển thị ra màn hình  

---

## Bài Tổng Hợp
Hệ thống quản lý nhà cho thuê:  

- **Người**: họ tên, địa chỉ, số ĐT  
- **Khách hàng** (kế thừa Người): mã KH (5 chữ số, auto tăng), loại KH (Sinh viên, Hộ gia đình, Doanh nghiệp)  
- **Phòng**: mã phòng (3 chữ số, auto tăng), tên phòng, loại phòng (VIP, Chất lượng cao, Thường), giá phòng (triệu/tháng)  
- **Hóa đơn thuê phòng** (bạn của Khách hàng và Phòng): biết khách thuê phòng nào, số tháng thuê, tổng tiền = đơn giá * số tháng  

👉 Yêu cầu:  
1. Nhập thêm khách hàng → lưu vào `KH.DAT`, in danh sách khách hàng  
2. Nhập thêm phòng → lưu vào `PHONG.DAT`, in danh sách phòng  
3. Nạp chồng toán tử `>` → sắp xếp danh sách phòng tăng dần theo giá → ghi vào `PHONGSX.DAT`  
4. Nhập danh sách hóa đơn → lưu vào `HOADON.DAT`  
5. Nạp chồng toán tử `+` để tính tổng tiền của 2 hóa đơn → tính tổng tiền các hóa đơn trong file  
6. Nhập vào mã KH → tính tổng số hóa đơn và tổng tiền KH đó phải trả (một KH có thể thuê nhiều phòng, nhiều hóa đơn) 