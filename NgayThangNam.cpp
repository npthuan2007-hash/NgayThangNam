#include "NgayThangNam.h"
#include <iostream>

using namespace std;

// Khởi tạo giá trị mặc định
NgayThangNam::NgayThangNam() {
    iNgay = 1;
    iThang = 1;
    iNam = 1;
}

// Kiểm tra năm nhuận (chia hết cho 400 hoặc chia hết cho 4 nhưng không chia hết cho 100)
bool NgayThangNam::KiemTraNamNhuan(int nam) {
    return (nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0);
}

// Trả về số ngày tối đa của một tháng trong năm
int NgayThangNam::SoNgayTrongThang(int thang, int nam) {
    switch (thang) {
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return KiemTraNamNhuan(nam) ? 29 : 28;
        default:
            return 31; // Các tháng 1, 3, 5, 7, 8, 10, 12
    }
}

// Kiểm tra ngày tháng năm nhập vào có tồn tại thực tế hay không
bool NgayThangNam::KiemTraHopLe() {
    if (iNam < 1 || iThang < 1 || iThang > 12 || iNgay < 1) {
        return false;
    }
    if (iNgay > SoNgayTrongThang(iThang, iNam)) {
        return false;
    }
    return true;
}

// Hàm nhập với vòng lặp vô hạn cho đến khi người dùng nhập đúng
void NgayThangNam::Nhap() {
    bool hopLe = false;
    do {
        cout << "Nhap ngay: "; cin >> iNgay;
        cout << "Nhap thang: "; cin >> iThang;
        cout << "Nhap nam: "; cin >> iNam;
        
        hopLe = KiemTraHopLe();
        if (!hopLe) {
            cout << "-> Lỗi: Ngay thang nam khong hop le! Vui long nhap lai.\n\n";
        }
    } while (!hopLe);
}

// Xuất ngày tháng năm theo định dạng dd/mm/yyyy
void NgayThangNam::Xuat() {
    // In thêm số 0 ở trước nếu ngày/tháng < 10 cho đẹp mắt
    if (iNgay < 10) cout << "0";
    cout << iNgay << "/";
    if (iThang < 10) cout << "0";
    cout << iThang << "/" << iNam;
}

// Tính ngày tiếp theo
void NgayThangNam::NgayThangNamTiepTheo() {
    iNgay++; // Tăng ngày lên 1
    
    // Nếu ngày vượt quá số ngày của tháng hiện tại
    if (iNgay > SoNgayTrongThang(iThang, iNam)) {
        iNgay = 1; // Reset ngày về 1
        iThang++;  // Tăng tháng lên 1
        
        // Nếu tháng vượt quá 12
        if (iThang > 12) {
            iThang = 1; // Reset tháng về 1
            iNam++;     // Tăng năm lên 1
        }
    }
}