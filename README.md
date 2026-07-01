# 🎓 Quản lý thư viện — Quản lý sách (C++)

[![C++ 17](https://img.shields.io/badge/C++-17-blue.svg)](https://en.cppreference.com/w/cpp/17)
[![License MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](https://opensource.org/licenses/MIT)
[![Status Active](https://img.shields.io/badge/Status-Active-brightgreen.svg)]()
[![Features 5](https://img.shields.io/badge/Features-5-purple.svg)]()

Dự án thực thi cơ sở C++ về quản lý danh sách sách trong thư viện ứng dụng cấu trúc mảng dữ liệu `std::vector`.

* 📄 [Lý thuyết](#-giới-thiệu) · 💻 [Cài đặt](#-cài-đặt--chạy) · 📁 [Cấu trúc](#-cấu-trúc-dự-án) · 🤝 [Đóng góp](#-đóng-góp)

---

## 📌 Giới thiệu

**Quản lý thư viện** là một ứng dụng bảng điều khiển (console) nhỏ gọn giúp quản lý thông tin các cuốn sách, được viết bằng tiêu chuẩn C++17 nhằm mục tiêu rèn luyện tư duy lập trình hướng thủ tục, quản lý struct và các thao tác cơ bản trên bộ lưu trữ mảng động:

* Cho phép lưu hoạt động danh sách sách không giới hạn phần tử nhờ `std::vector`.
* Menu tương tác trực quan, dễ sử dụng.
* Chuẩn bị GitHub: rõ ràng cấu trúc, dọn dẹp mã nguồn và có đầy đủ hướng dẫn kèm theo.

---

## 📁 Cấu trúc Dự án

```text
BookManagement/
│
├── duAN/
│   ├── khaibao.h      # Khai báo cấu trúc Sach và các prototype của hàm
│   ├── caidat.cpp     # Triển khai chi tiết logic xử lý các hàm chức năng
│   └── ctc.cpp        # Hàm main điều hướng chương trình (Menu chính)
│
├── .gitignore         # Bộ lọc rác cấu hình hệ thống của Visual Studio
├── .gitattributes     # Định nghĩa thuộc tính Git cho các file
└── README.md          # Tài liệu hướng dẫn sử dụng hệ thống
```
## Chức năng
```text
1, Thêm sách mới, Thêm một cuốn sách mới vào danh sách hệ thống, O(1)
2, Hiển thị danh sách, In toàn bộ dữ liệu sách (Mã sách, Tên sách, Tác giả, Năm xuất bản, Số lượng) ra màn hình, O(N)
3, Tìm kiếm sách, Tìm và hiển thị sách trong hệ thống theo Tên sách (tìm kiếm tương đối), O(N)
4, Sắp xếp sách, Sắp xếp các sách trong danh sách theo Năm xuất bản tăng dần, O(N^2)
5, Xóa sách, Tìm và xóa cuốn sách ra khỏi danh sách dựa trên Mã sách, O(N)
```
## ⚙️ Cài đặt & Chạy
```text
Yêu cầu hệ thống
Compiler: g++ 9+ (C++17) hoặc MSVC (Visual Studio 2022)
OS: Windows, Linux, macOS
IDE gợi ý: Visual Studio 2022, VS Code, CLion, Dev-C++
```
## 🤝 Đóng góp
```text
Mọi đóng góp nhằm tối ưu mã nguồn (ví dụ: bổ sung tính năng kiểm tra trùng mã sách, mượn/trả sách) đều được chào đón!
Fork dự án
Tạo branch mới: git checkout -b feature/ten-tinh-nang
Commit thay đổi: git commit -m "feat: bổ sung tính năng X"
Push lên nhánh vừa tạo: git push origin feature/ten-tinh-nang
Tạo một Pull Request
```
