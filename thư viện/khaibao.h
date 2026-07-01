#ifndef KHAIBAO_H
#define KHAIBAO_H

#include <iostream>
#include <string>
#include <vector>

// ??nh ngh?a c?u trúc m?t cu?n sách
struct Sach {
    std::string maSach;
    std::string tenSach;
    std::string tacGia;
    int namXuatBan;
    int soLuong;
};

// Khai báo các hàm ch?c n?ng
void nhapMotSach(Sach& s);
void xuatMotSach(const Sach& s);
void themSach(std::vector<Sach>& ds);
void xuatDanhSach(const std::vector<Sach>& ds);
void timSachTheoTen(const std::vector<Sach>& ds);
void sapXepTheoNam(std::vector<Sach>& ds);
void xoaSachTheoMa(std::vector<Sach>& ds);

#endif // KHAIBAO_H
