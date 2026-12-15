# BTVN Buổi 2 - Chương 2: Biểu thức và Thao tác cơ bản trên dữ liệu

* **Sinh viên thực hiện:** Hoàng Anh Huy
* **Mã sinh viên:** 2071040011
* **Lớp:** KHMT 20-01 – Khoa Công nghệ thông tin, Trường Đại học Đại Nam
* **Môn học:** Lập trình cơ bản (C++)

---

## Cấu trúc thư mục

```text
.
├── functions/          # Thư mục chứa 25 file header tương ứng 25 bài tập
│   ├── bai01.h
│   ├── bai02.h
│   ├── ...
│   └── bai25.h
├── main.cpp            # Chương trình chính tích hợp menu switch-case
├── .gitignore
└── README.md
```

---

## Hướng dẫn biên dịch và chạy chương trình

Yêu cầu trình biên dịch hỗ trợ chuẩn C++11 trở lên (`g++`).

```bash
# Biên dịch chương trình
g++ main.cpp -o main

# Chạy chương trình (Linux / macOS)
./main

# Chạy chương trình (Windows)
main.exe
```

Sau khi chạy, nhập số thứ tự từ `1` đến `25` để kiểm tra từng bài tập, hoặc nhập `0` để thoát.

---

## Danh sách 25 bài tập (Programming Challenges)

| STT | Tên bài tập | Ghi chú |
| :---: | :--- | :--- |
| **01** | **Số dặm trên mỗi Gallon** | **Bắt buộc** |
| 02 | Vị trí ngồi trên sân vận động | Định dạng `fixed`, 2 chữ số thập phân |
| **03** | **Điểm trung bình của bài kiểm tra** | **Bắt buộc** |
| 04 | Lượng mưa trung bình | Nhập tên 3 tháng & lượng mưa |
| 05 | Tỉ lệ nam và nữ | Tính phần trăm sĩ số lớp |
| **06** | **Điều chỉnh các thành phần** | **Bắt buộc** |
| 07 | Rạp chiếu phim | Doanh thu phòng vé & nhà phân phối |
| 08 | Có bao nhiêu vật dụng? | Tính số vật dụng trên pallet |
| 09 | Bao nhiêu Calories? | Tính lượng calories tiêu thụ |
| 10 | Bảo hiểm bao nhiêu? | Tính mức bảo hiểm tối thiểu (80%) |
| **11** | **Chi phí ô tô** | **Bắt buộc** |
| **12** | **Celsius to Fahrenheit** | **Bắt buộc** |
| 13 | Currency | Quy đổi USD sang Yen & Euro |
| 14 | Thuế bán hàng theo tháng | Báo cáo doanh thu & thuế (Output tiếng Anh) |
| 15 | Thuế bất động sản | Tính giá trị đánh giá & thuế tài sản |
| 16 | Thuế tài sản công dân cao tuổi | Tính thuế năm & mức đóng theo quý |
| 17 | Gia sư toán | Sinh số ngẫu nhiên & dừng chờ kiểm tra đáp án |
| 18 | Lãi suất kiếm được | Tính lãi kép tiết kiệm (Output tiếng Anh) |
| 19 | Thanh toán hàng tháng | Tính khoản trả góp hàng tháng (Output tiếng Anh) |
| 20 | Pizza Pi | Tính số miếng cắt của pizza |
| 21 | Bao nhiêu chiếc Pizza? | Tính số lượng pizza cần mua cho bữa tiệc |
| 22 | Tính góc | Tính `sin`, `cos`, `tan` theo radian |
| 23 | Chương trình giao dịch chứng khoán | Tính lợi nhuận sau mua/bán & hoa hồng |
| 24 | Trồng nho | Tính số cây nho phù hợp trên mỗi hàng |
| 25 | Word Game | Trò chơi ghép chuỗi tạo câu chuyện (Output tiếng Anh) |