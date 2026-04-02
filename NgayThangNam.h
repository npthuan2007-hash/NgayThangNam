#ifndef NGAYTHANGNAM_H
#define NGAYTHANGNAM_H

class NgayThangNam {
private:
    int iNgay;
    int iThang;
    int iNam;

    // Các phương thức hỗ trợ (Helper methods) dùng nội bộ trong class
    bool KiemTraNamNhuan(int nam);
    int SoNgayTrongThang(int thang, int nam);
    bool KiemTraHopLe();

public:
    // Constructor mặc định
    NgayThangNam(); 

    // Các phương thức chính theo yêu cầu
    void Nhap();
    void Xuat();
    void NgayThangNamTiepTheo();
};

#endif