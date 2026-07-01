#include "khaibao.h"
#include <iomanip>

// Hàm nhập thông tin cho 1 cuốn sách
void nhapMotSach(Sach& s) {
    std::cin.ignore(); // Xóa bộ nhớ đệm
    std::cout << "Nhập mã sách: "; std::getline(std::cin, s.maSach);
    std::cout << "Nhập tên sách: "; std::getline(std::cin, s.tenSach);
    std::cout << "Nhập tác giả: "; std::getline(std::cin, s.tacGia);
    std::cout << "Nhập năm xuất bản: "; std::cin >> s.namXuatBan;
    std::cout << "Nhập số lượng: "; std::cin >> s.soLuong;
}

// Hàm xuất thông tin của 1 cuốn sách theo hàng
void xuatMotSach(const Sach& s) {
    std::cout << std::left << std::setw(12) << s.maSach
        << std::setw(25) << s.tenSach
        << std::setw(20) << s.tacGia
        << std::setw(15) << s.namXuatBan
        << std::setw(10) << s.soLuong << std::endl;
}

// Thêm một sách mới vào danh sách
void themSach(std::vector<Sach>& ds) {
    Sach s;
    std::cout << "\nnhap thong tin sach moi\n";
    nhapMotSach(s);
    ds.push_back(s);
    std::cout << "=> them sach thanh cong!\n";
}

// Xuất toàn bộ danh sách sách dưới dạng bảng
void xuatDanhSach(const std::vector<Sach>& ds) {
    if (ds.empty()) {
        std::cout << "\ndanh sach hien dang trong\n";
        return;
    }
    std::cout << "\n" << std::string(82, '-') << "\n";
    std::cout << std::left << std::setw(12) << "ma sach"
        << std::setw(25) << "ten sach"
        << std::setw(20) << "tac gia"
        << std::setw(15) << "nam san xuat"
        << std::setw(10) << "so luong" << std::endl;
    std::cout << std::string(82, '-') << "\n";
    for (const auto& s : ds) {
        xuatMotSach(s);
    }
    std::cout << std::string(82, '-') << "\n";
}

void timSachTheoTen(const std::vector<Sach>& ds) {
    std::cin.ignore();
    std::string tuKhoa;
    std::cout << "Nhập tên sách cần tìm: ";
    std::getline(std::cin, tuKhoa);

    bool timThay = false;
    for (const auto& s : ds) {
        if (s.tenSach.find(tuKhoa) != std::string::npos) {
            if (!timThay) {
                std::cout << "\n--- KẾT QUẢ TÌM KIẾM ---\n";
                timThay = true;
            }
            xuatMotSach(s);
        }
    }
    if (!timThay) std::cout << "Không tìm thấy sách nào chứa tên: " << tuKhoa << "\n";
}
void sapXepTheoNam(std::vector<Sach>& ds) {
    if (ds.size() < 2) return;
    for (size_t i = 0; i < ds.size() - 1; ++i) {
        for (size_t j = i + 1; j < ds.size(); ++j) {
            if (ds[i].namXuatBan > ds[j].namXuatBan) {
                std::swap(ds[i], ds[j]);
            }
        }
    }
    std::cout << "=> Đã sắp xếp danh sách theo năm xuất bản tăng dần!\n";
}
void xoaSachTheoMa(std::vector<Sach>& ds) {
    std::cin.ignore();
    std::string ma;
    std::cout << "Nhập mã sách cần xóa: ";
    std::getline(std::cin, ma);

    for (auto it = ds.begin(); it != ds.end(); ++it) {
        if (it->maSach == ma) {
            ds.erase(it);
            std::cout << "=> Đã xóa sách có mã " << ma << " thành công!\n";
            return;
        }
    }
    std::cout << "Không tìm thấy mã sách: " << ma << " để xóa.\n";
}