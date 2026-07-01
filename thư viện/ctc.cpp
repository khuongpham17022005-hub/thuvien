#include "khaibao.h"

int main() {
   

    std::vector<Sach> danhSachSach;
    int luaChon;

    do {
        std::cout << "\n Menu quan ly thu vien\n";
        std::cout << "1. Them sach moi\n";
        std::cout << "2. Hien thi danh sach\n";
        std::cout << "3. tim kiem sach theo ten\n";
        std::cout << "4. Sap xep cac sach theo nam( tang dan )\n";
        std::cout << "5. Xoa sach theo ma sach\n";
        std::cout << "0. thoat chuong trinh\n";
        std::cout << "========================\n";
        std::cout << "nhap lua chon: ";
        std::cin >> luaChon;
        switch (luaChon) {
        case 1:
            themSach(danhSachSach);
            break;
        case 2:
            xuatDanhSach(danhSachSach);
            break;
        case 3:
            timSachTheoTen(danhSachSach);
            break;
        case 4:
            sapXepTheoNam(danhSachSach);
            xuatDanhSach(danhSachSach);
            break;
        case 5:
            xoaSachTheoMa(danhSachSach);
            break;
        case 0:
            std::cout << "end\n";
            break;
        default:
            std::cout << "lua chon khong hop le. hay nhap lai\n";
        }
    } while (luaChon != 0);

    return 0;
}